void func_005c6890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005c6890: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x005c6894: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x005c6898: sd $s0, 0($sp)
    s1 = 0x60 << 16;                                            // 0x005c689c: lui $s1, 0x60
    s0 = a0;                                                    // 0x005c68a0: move $s0, $a0
    s1 = 0x005fca40;  // s1 + -0x35c0                           // 0x005c68a4: addiu $s1, $s1, -0x35c0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005c68a8: sd $ra, 0x20($sp)
    func_00116508();  // 116508                                 // 0x005c68ac: jal 0x116508
    a0 = s1;                                                    // 0x005c68b0: move $a0, $s1
    a0 = 0x60 << 16;                                            // 0x005c68b4: lui $a0, 0x60
    a1 = s0;                                                    // 0x005c68b8: move $a1, $s0
    func_00116508();  // 116508                                 // 0x005c68bc: jal 0x116508
    a0 = 0x005fca60;  // a0 + -0x35a0                           // 0x005c68c0: addiu $a0, $a0, -0x35a0
    a0 = 0x60 << 16;                                            // 0x005c68c4: lui $a0, 0x60
    a1 = s0 + 0x100;                                            // 0x005c68c8: addiu $a1, $s0, 0x100
    func_00116508();  // 116508                                 // 0x005c68cc: jal 0x116508
    a0 = 0x005fca80;  // a0 + -0x3580                           // 0x005c68d0: addiu $a0, $a0, -0x3580
    a0 = 0x60 << 16;                                            // 0x005c68d4: lui $a0, 0x60
    a1 = s0 + 0x200;                                            // 0x005c68d8: addiu $a1, $s0, 0x200
    func_00116508();  // 116508                                 // 0x005c68dc: jal 0x116508
    a0 = 0x005fcaa0;  // a0 + -0x3560                           // 0x005c68e0: addiu $a0, $a0, -0x3560
    a0 = 0x60 << 16;                                            // 0x005c68e4: lui $a0, 0x60
    a1 = s0 + 0x300;                                            // 0x005c68e8: addiu $a1, $s0, 0x300
    func_00116508();  // 116508                                 // 0x005c68ec: jal 0x116508
    a0 = 0x005fcac0;  // a0 + -0x3540                           // 0x005c68f0: addiu $a0, $a0, -0x3540
    a0 = 0x60 << 16;                                            // 0x005c68f4: lui $a0, 0x60
    a1 = s0 + 0x400;                                            // 0x005c68f8: addiu $a1, $s0, 0x400
    func_00116508();  // 116508                                 // 0x005c68fc: jal 0x116508
    a0 = 0x005fcae0;  // a0 + -0x3520                           // 0x005c6900: addiu $a0, $a0, -0x3520
    a0 = 0x60 << 16;                                            // 0x005c6904: lui $a0, 0x60
    a1 = s0 + 0x500;                                            // 0x005c6908: addiu $a1, $s0, 0x500
    func_00116508();  // 116508                                 // 0x005c690c: jal 0x116508
    a0 = 0x005fcb00;  // a0 + -0x3500                           // 0x005c6910: addiu $a0, $a0, -0x3500
    a0 = 0x60 << 16;                                            // 0x005c6914: lui $a0, 0x60
    a1 = s0 + 0x600;                                            // 0x005c6918: addiu $a1, $s0, 0x600
    func_00116508();  // 116508                                 // 0x005c691c: jal 0x116508
    a0 = 0x005fcb20;  // a0 + -0x34e0                           // 0x005c6920: addiu $a0, $a0, -0x34e0
    a0 = 0x60 << 16;                                            // 0x005c6924: lui $a0, 0x60
    a1 = s0 + 0x700;                                            // 0x005c6928: addiu $a1, $s0, 0x700
    func_00116508();  // 116508                                 // 0x005c692c: jal 0x116508
    a0 = 0x005fcb40;  // a0 + -0x34c0                           // 0x005c6930: addiu $a0, $a0, -0x34c0
    a0 = 0x60 << 16;                                            // 0x005c6934: lui $a0, 0x60
    a1 = s0 + 0x800;                                            // 0x005c6938: addiu $a1, $s0, 0x800
    func_00116508();  // 116508                                 // 0x005c693c: jal 0x116508
    a0 = 0x005fcb60;  // a0 + -0x34a0                           // 0x005c6940: addiu $a0, $a0, -0x34a0
    a0 = 0x60 << 16;                                            // 0x005c6944: lui $a0, 0x60
    a1 = s0 + 0x900;                                            // 0x005c6948: addiu $a1, $s0, 0x900
    func_00116508();  // 116508                                 // 0x005c694c: jal 0x116508
    a0 = 0x005fcb80;  // a0 + -0x3480                           // 0x005c6950: addiu $a0, $a0, -0x3480
    a0 = 0x60 << 16;                                            // 0x005c6954: lui $a0, 0x60
    a1 = s0 + 0xa00;                                            // 0x005c6958: addiu $a1, $s0, 0xa00
    func_00116508();  // 116508                                 // 0x005c695c: jal 0x116508
    a0 = 0x005fcba0;  // a0 + -0x3460                           // 0x005c6960: addiu $a0, $a0, -0x3460
    a0 = 0x60 << 16;                                            // 0x005c6964: lui $a0, 0x60
    a1 = s0 + 0xb00;                                            // 0x005c6968: addiu $a1, $s0, 0xb00
    func_00116508();  // 116508                                 // 0x005c696c: jal 0x116508
    a0 = 0x005fcbc0;  // a0 + -0x3440                           // 0x005c6970: addiu $a0, $a0, -0x3440
    a0 = 0x60 << 16;                                            // 0x005c6974: lui $a0, 0x60
    a1 = s0 + 0xc00;                                            // 0x005c6978: addiu $a1, $s0, 0xc00
    func_00116508();  // 116508                                 // 0x005c697c: jal 0x116508
    a0 = 0x005fcbe0;  // a0 + -0x3420                           // 0x005c6980: addiu $a0, $a0, -0x3420
    a0 = 0x60 << 16;                                            // 0x005c6984: lui $a0, 0x60
    a1 = s0 + 0xd00;                                            // 0x005c6988: addiu $a1, $s0, 0xd00
    func_00116508();  // 116508                                 // 0x005c698c: jal 0x116508
    a0 = 0x005fcc00;  // a0 + -0x3400                           // 0x005c6990: addiu $a0, $a0, -0x3400
    a0 = 0x60 << 16;                                            // 0x005c6994: lui $a0, 0x60
    a1 = s0 + 0xe00;                                            // 0x005c6998: addiu $a1, $s0, 0xe00
    func_00116508();  // 116508                                 // 0x005c699c: jal 0x116508
    a0 = 0x005fcc20;  // a0 + -0x33e0                           // 0x005c69a0: addiu $a0, $a0, -0x33e0
    a0 = 0x60 << 16;                                            // 0x005c69a4: lui $a0, 0x60
    a1 = s0 + 0xf00;                                            // 0x005c69a8: addiu $a1, $s0, 0xf00
    func_00116508();  // 116508                                 // 0x005c69ac: jal 0x116508
    a0 = 0x005fcc40;  // a0 + -0x33c0                           // 0x005c69b0: addiu $a0, $a0, -0x33c0
    a0 = 0x60 << 16;                                            // 0x005c69b4: lui $a0, 0x60
    a1 = s0 + 0x1000;                                           // 0x005c69b8: addiu $a1, $s0, 0x1000
    func_00116508();  // 116508                                 // 0x005c69bc: jal 0x116508
    a0 = 0x005fcc60;  // a0 + -0x33a0                           // 0x005c69c0: addiu $a0, $a0, -0x33a0
    a0 = 0x60 << 16;                                            // 0x005c69c4: lui $a0, 0x60
    a1 = s0 + 0x1100;                                           // 0x005c69c8: addiu $a1, $s0, 0x1100
    func_00116508();  // 116508                                 // 0x005c69cc: jal 0x116508
    a0 = 0x005fcc80;  // a0 + -0x3380                           // 0x005c69d0: addiu $a0, $a0, -0x3380
    a0 = 0x60 << 16;                                            // 0x005c69d4: lui $a0, 0x60
    a1 = s0 + 0x1200;                                           // 0x005c69d8: addiu $a1, $s0, 0x1200
    func_00116508();  // 116508                                 // 0x005c69dc: jal 0x116508
    a0 = 0x005fcca0;  // a0 + -0x3360                           // 0x005c69e0: addiu $a0, $a0, -0x3360
    a1 = *(int32_t*)((s0) + 0x1300);                            // 0x005c69e4: lw $a1, 0x1300($s0)
    a0 = 0x60 << 16;                                            // 0x005c69e8: lui $a0, 0x60
    func_00116508();  // 116508                                 // 0x005c69ec: jal 0x116508
    a0 = 0x005fccc0;  // a0 + -0x3340                           // 0x005c69f0: addiu $a0, $a0, -0x3340
    a1 = *(int32_t*)((s0) + 0x1304);                            // 0x005c69f4: lw $a1, 0x1304($s0)
    a0 = 0x60 << 16;                                            // 0x005c69f8: lui $a0, 0x60
    func_00116508();  // 116508                                 // 0x005c69fc: jal 0x116508
    a0 = 0x005fcce0;  // a0 + -0x3320                           // 0x005c6a00: addiu $a0, $a0, -0x3320
    a1 = *(int32_t*)((s0) + 0x1308);                            // 0x005c6a04: lw $a1, 0x1308($s0)
    a0 = 0x60 << 16;                                            // 0x005c6a08: lui $a0, 0x60
    func_00116508();  // 116508                                 // 0x005c6a0c: jal 0x116508
    a0 = 0x005fcd00;  // a0 + -0x3300                           // 0x005c6a10: addiu $a0, $a0, -0x3300
    a1 = *(int32_t*)((s0) + 0x130c);                            // 0x005c6a14: lw $a1, 0x130c($s0)
    a0 = 0x60 << 16;                                            // 0x005c6a18: lui $a0, 0x60
    func_00116508();  // 116508                                 // 0x005c6a1c: jal 0x116508
    a0 = 0x005fcd20;  // a0 + -0x32e0                           // 0x005c6a20: addiu $a0, $a0, -0x32e0
    a1 = *(int32_t*)((s0) + 0x1310);                            // 0x005c6a24: lw $a1, 0x1310($s0)
    a0 = 0x60 << 16;                                            // 0x005c6a28: lui $a0, 0x60
    func_00116508();  // 116508                                 // 0x005c6a2c: jal 0x116508
    a0 = 0x005fcd40;  // a0 + -0x32c0                           // 0x005c6a30: addiu $a0, $a0, -0x32c0
    a1 = *(int32_t*)((s0) + 0x1314);                            // 0x005c6a34: lw $a1, 0x1314($s0)
    a0 = 0x60 << 16;                                            // 0x005c6a38: lui $a0, 0x60
    func_00116508();  // 116508                                 // 0x005c6a3c: jal 0x116508
    a0 = 0x005fcd60;  // a0 + -0x32a0                           // 0x005c6a40: addiu $a0, $a0, -0x32a0
    a1 = *(int32_t*)((s0) + 0x1318);                            // 0x005c6a44: lw $a1, 0x1318($s0)
    a0 = 0x60 << 16;                                            // 0x005c6a48: lui $a0, 0x60
    func_00116508();  // 116508                                 // 0x005c6a4c: jal 0x116508
    a0 = 0x005fcd80;  // a0 + -0x3280                           // 0x005c6a50: addiu $a0, $a0, -0x3280
    a1 = *(uint8_t*)((s0) + 0x1320);                            // 0x005c6a54: lbu $a1, 0x1320($s0)
    a0 = 0x60 << 16;                                            // 0x005c6a58: lui $a0, 0x60
    func_00116508();  // 116508                                 // 0x005c6a5c: jal 0x116508
    a0 = 0x005fcda0;  // a0 + -0x3260                           // 0x005c6a60: addiu $a0, $a0, -0x3260
    a1 = *(uint8_t*)((s0) + 0x1321);                            // 0x005c6a64: lbu $a1, 0x1321($s0)
    a0 = 0x60 << 16;                                            // 0x005c6a68: lui $a0, 0x60
    func_00116508();  // 116508                                 // 0x005c6a6c: jal 0x116508
    a0 = 0x005fcdc0;  // a0 + -0x3240                           // 0x005c6a70: addiu $a0, $a0, -0x3240
    a1 = *(uint8_t*)((s0) + 0x1322);                            // 0x005c6a74: lbu $a1, 0x1322($s0)
    a0 = 0x60 << 16;                                            // 0x005c6a78: lui $a0, 0x60
    func_00116508();  // 116508                                 // 0x005c6a7c: jal 0x116508
    a0 = 0x005fcde0;  // a0 + -0x3220                           // 0x005c6a80: addiu $a0, $a0, -0x3220
    a1 = *(uint8_t*)((s0) + 0x1323);                            // 0x005c6a84: lbu $a1, 0x1323($s0)
    a0 = 0x60 << 16;                                            // 0x005c6a88: lui $a0, 0x60
    func_00116508();  // 116508                                 // 0x005c6a8c: jal 0x116508
    a0 = 0x005fce00;  // a0 + -0x3200                           // 0x005c6a90: addiu $a0, $a0, -0x3200
    a1 = *(uint8_t*)((s0) + 0x1324);                            // 0x005c6a94: lbu $a1, 0x1324($s0)
    a0 = 0x60 << 16;                                            // 0x005c6a98: lui $a0, 0x60
    func_00116508();  // 116508                                 // 0x005c6a9c: jal 0x116508
    a0 = 0x005fce20;  // a0 + -0x31e0                           // 0x005c6aa0: addiu $a0, $a0, -0x31e0
    a1 = *(uint8_t*)((s0) + 0x1325);                            // 0x005c6aa4: lbu $a1, 0x1325($s0)
    a0 = 0x60 << 16;                                            // 0x005c6aa8: lui $a0, 0x60
    func_00116508();  // 116508                                 // 0x005c6aac: jal 0x116508
    a0 = 0x005fce40;  // a0 + -0x31c0                           // 0x005c6ab0: addiu $a0, $a0, -0x31c0
    a1 = *(uint8_t*)((s0) + 0x1326);                            // 0x005c6ab4: lbu $a1, 0x1326($s0)
    a0 = 0x60 << 16;                                            // 0x005c6ab8: lui $a0, 0x60
    func_00116508();  // 116508                                 // 0x005c6abc: jal 0x116508
    a0 = 0x005fce60;  // a0 + -0x31a0                           // 0x005c6ac0: addiu $a0, $a0, -0x31a0
    a1 = *(uint8_t*)((s0) + 0x1327);                            // 0x005c6ac4: lbu $a1, 0x1327($s0)
    a0 = 0x60 << 16;                                            // 0x005c6ac8: lui $a0, 0x60
    func_00116508();  // 116508                                 // 0x005c6acc: jal 0x116508
    a0 = 0x005fce80;  // a0 + -0x3180                           // 0x005c6ad0: addiu $a0, $a0, -0x3180
    a1 = *(uint8_t*)((s0) + 0x1328);                            // 0x005c6ad4: lbu $a1, 0x1328($s0)
    a0 = 0x60 << 16;                                            // 0x005c6ad8: lui $a0, 0x60
    func_00116508();  // 116508                                 // 0x005c6adc: jal 0x116508
    a0 = 0x005fcea0;  // a0 + -0x3160                           // 0x005c6ae0: addiu $a0, $a0, -0x3160
    a0 = s1;                                                    // 0x005c6ae4: move $a0, $s1
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c6ae8: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x005c6aec: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x005c6af0: ld $s0, 0($sp)
    return func_00116508();  // Tail call                       // 0x005c6af4: j 0x116508
    sp = sp + 0x30;                                             // 0x005c6af8: addiu $sp, $sp, 0x30
}