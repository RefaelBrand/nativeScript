function isTrue(input: boolean) : boolean {
    return input;
}

let run = function (input: string) : void {
    let flag: boolean = !!input;
    if (isTrue(flag))
        console.log(`${input} is great`)
    else
        console.log(`${input} is broken`)
}("nativeScript");

/**
 * Basic Types
 */
let num: number;
let str: string;
let big: bigint;

/**
 * Built-in Types
*/
// let arr: Array<string>;