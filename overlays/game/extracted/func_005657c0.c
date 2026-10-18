/** @category game/state @status complete @author caprado */
void func_005657c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005657c0: addiu $sp, $sp, -0x10
    a0 = 0x39 << 16;                                            // 0x005657c4: lui $a0, 0x39
    *(uint64_t*)(sp) = ra;                                      // 0x005657c8: sd $ra, 0($sp)
    a0 = 0x00397b40;  // a0 + 0x7b40                            // 0x005657cc: addiu $a0, $a0, 0x7b40
    a1 = 0;                                                     // 0x005657d0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005657d4: jal 0x107c70
    a2 = 0x3c00;                                                // 0x005657d8: addiu $a2, $zero, 0x3c00
    a0 = 0x76 << 16;                                            // 0x005657dc: lui $a0, 0x76
    a1 = 0;                                                     // 0x005657e0: move $a1, $zero
    a0 = 0x0075dd60;  // a0 + -0x22a0                           // 0x005657e4: addiu $a0, $a0, -0x22a0
    a2 = 0x300;                                                 // 0x005657e8: addiu $a2, $zero, 0x300
    g_0024b0b8 = 0;  // Global at 0x0024b0b8 (gp-0x6038)        // 0x005657ec: sw $zero, -0x6038($gp)
    func_00107c70();  // 107c70                                 // 0x005657f0: jal 0x107c70
    g_0024b1c0 = 0;  // Global at 0x0024b1c0 (gp-0x5f30)        // 0x005657f4: sh $zero, -0x5f30($gp)
    a0 = 0x76 << 16;                                            // 0x005657f8: lui $a0, 0x76
    a1 = 0;                                                     // 0x005657fc: move $a1, $zero
    a0 = 0x0075dd20;  // a0 + -0x22e0                           // 0x00565800: addiu $a0, $a0, -0x22e0
    func_00107c70();  // 107c70                                 // 0x00565804: jal 0x107c70
    a2 = 0x40;                                                  // 0x00565808: addiu $a2, $zero, 0x40
    a0 = 0x76 << 16;                                            // 0x0056580c: lui $a0, 0x76
    a1 = 0;                                                     // 0x00565810: move $a1, $zero
    a0 = 0x0075d100;  // a0 + -0x2f00                           // 0x00565814: addiu $a0, $a0, -0x2f00
    func_00107c70();  // 107c70                                 // 0x00565818: jal 0x107c70
    a2 = 0xc18;                                                 // 0x0056581c: addiu $a2, $zero, 0xc18
    a0 = 0x76 << 16;                                            // 0x00565820: lui $a0, 0x76
    a1 = 0;                                                     // 0x00565824: move $a1, $zero
    a0 = 0x0075cef0;  // a0 + -0x3110                           // 0x00565828: addiu $a0, $a0, -0x3110
    func_00107c70();  // 107c70                                 // 0x0056582c: jal 0x107c70
    a2 = 0x204;                                                 // 0x00565830: addiu $a2, $zero, 0x204
    a0 = 0x76 << 16;                                            // 0x00565834: lui $a0, 0x76
    a1 = 0xff;                                                  // 0x00565838: addiu $a1, $zero, 0xff
    a0 = 0x0075cc90;  // a0 + -0x3370                           // 0x0056583c: addiu $a0, $a0, -0x3370
    func_00107c70();  // 107c70                                 // 0x00565840: jal 0x107c70
    a2 = 0x258;                                                 // 0x00565844: addiu $a2, $zero, 0x258
    a2 = 0;                                                     // 0x00565848: move $a2, $zero
    a0 = 0x76 << 16;                                            // 0x0056584c: lui $a0, 0x76
    v1 = 0x32;                                                  // 0x00565850: addiu $v1, $zero, 0x32
    a0 = 0x0075c880;  // a0 + -0x3780                           // 0x00565854: addiu $a0, $a0, -0x3780
label_0x565858:
    v0 = a2 << 3;                                               // 0x00565858: sll $v0, $a2, 3
    a1 = a0 + v0;                                               // 0x0056585c: addu $a1, $a0, $v0
    a2 = a2 + 1;                                                // 0x00565860: addiu $a2, $a2, 1
    *(uint16_t*)(a1) = v1;                                      // 0x00565864: sh $v1, 0($a1)
    v0 = (a2 < 0x81) ? 1 : 0;                                   // 0x00565868: slti $v0, $a2, 0x81
    *(uint16_t*)((a1) + 4) = 0;                                 // 0x0056586c: sh $zero, 4($a1)
    *(uint16_t*)((a1) + 2) = 0;                                 // 0x00565870: sh $zero, 2($a1)
    if (v0 != 0) goto label_0x565858;                           // 0x00565874: bnez $v0, 0x565858
    *(uint16_t*)((a1) + 6) = 0;                                 // 0x00565878: sh $zero, 6($a1)
    a0 = 0x49 << 16;                                            // 0x0056587c: lui $a0, 0x49
    a1 = 0;                                                     // 0x00565880: move $a1, $zero
    a0 = 0x00491146;  // a0 + 0x1146                            // 0x00565884: addiu $a0, $a0, 0x1146
    func_00107c70();  // 107c70                                 // 0x00565888: jal 0x107c70
    a2 = 0x20;                                                  // 0x0056588c: addiu $a2, $zero, 0x20
    a1 = 3;                                                     // 0x00565890: addiu $a1, $zero, 3
    a0 = 0x49 << 16;                                            // 0x00565894: lui $a0, 0x49
    a0 = 0x0048fe70;  // a0 + -0x190                            // 0x00565898: addiu $a0, $a0, -0x190
label_0x56589c:
    v1 = a1 << 1;                                               // 0x0056589c: sll $v1, $a1, 1
    v1 = a0 + v1;                                               // 0x005658a0: addu $v1, $a0, $v1
    a1 = a1 + -1;                                               // 0x005658a4: addiu $a1, $a1, -1
    *(uint16_t*)((v1) + 0x1318) = 0;                            // 0x005658a8: sh $zero, 0x1318($v1)
    /* nop */                                                   // 0x005658ac: nop 
    if (a1 >= 0) goto label_0x56589c;                           // 0x005658b0: bgez $a1, 0x56589c
    /* nop */                                                   // 0x005658b4: nop 
    v1 = 0 | 0xffff;                                            // 0x005658b8: ori $v1, $zero, 0xffff
    at = 0x49 << 16;                                            // 0x005658bc: lui $at, 0x49
    g_00491190 = v1;  // Global at 0x00491190                   // 0x005658c0: sh $v1, 0x1190($at)
    ra = *(int64_t*)(sp);                                       // 0x005658c4: ld $ra, 0($sp)
    return;                                                     // 0x005658c8: jr $ra
    sp = sp + 0x10;                                             // 0x005658cc: addiu $sp, $sp, 0x10
}