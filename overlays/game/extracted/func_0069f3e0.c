void func_0069f3e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)((a0) + 0xc43);                             // 0x0069f3e0: lbu $v0, 0xc43($a0)
    v0 = v0 << 1;                                               // 0x0069f3e4: sll $v0, $v0, 1
    v0 = v0 + a0;                                               // 0x0069f3e8: addu $v0, $v0, $a0
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x0069f3ec: lh $v0, 0xc00($v0)
    at = (v0 < 0xfa) ? 1 : 0;                                   // 0x0069f3f0: slti $at, $v0, 0xfa
    if (at == 0) goto label_0x69f404;                           // 0x0069f3f4: beqz $at, 0x69f404
    v0 = 0;                                                     // 0x0069f3f8: move $v0, $zero
    goto label_0x69f470;                                        // 0x0069f3fc: b 0x69f470
    /* nop */                                                   // 0x0069f400: nop 
label_0x69f404:
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x0069f404: lbu $a1, 8($a0)
    if (a1 == 0) goto label_0x69f420;                           // 0x0069f408: beqz $a1, 0x69f420
    v0 = 0;                                                     // 0x0069f40c: move $v0, $zero
    v0 = 3;                                                     // 0x0069f410: addiu $v0, $zero, 3
    if (a1 != v0) goto label_0x69f428;                          // 0x0069f414: bne $a1, $v0, 0x69f428
    v0 = 1;                                                     // 0x0069f418: addiu $v0, $zero, 1
    v0 = 0;                                                     // 0x0069f41c: move $v0, $zero
label_0x69f420:
    goto label_0x69f470;                                        // 0x0069f420: b 0x69f470
    /* nop */                                                   // 0x0069f424: nop 
label_0x69f428:
    if (a1 != v0) goto label_0x69f448;                          // 0x0069f428: bne $a1, $v0, 0x69f448
    /* nop */                                                   // 0x0069f42c: nop 
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x0069f430: lbu $v1, 9($a0)
    v0 = 6;                                                     // 0x0069f434: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x69f44c;                          // 0x0069f438: bne $v1, $v0, 0x69f44c
    v0 = 1;                                                     // 0x0069f43c: addiu $v0, $zero, 1
    goto label_0x69f470;                                        // 0x0069f440: b 0x69f470
    v0 = 0;                                                     // 0x0069f444: move $v0, $zero
label_0x69f448:
    v0 = 1;                                                     // 0x0069f448: addiu $v0, $zero, 1
label_0x69f44c:
    if (a1 != v0) goto label_0x69f470;                          // 0x0069f44c: bne $a1, $v0, 0x69f470
    v0 = 1;                                                     // 0x0069f450: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x0069f454: lbu $v1, 9($a0)
    v0 = 5;                                                     // 0x0069f458: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x69f46c;                          // 0x0069f45c: bne $v1, $v0, 0x69f46c
    v0 = 0;                                                     // 0x0069f460: move $v0, $zero
    goto label_0x69f470;                                        // 0x0069f464: b 0x69f470
    /* nop */                                                   // 0x0069f468: nop 
label_0x69f46c:
    v0 = 1;                                                     // 0x0069f46c: addiu $v0, $zero, 1
label_0x69f470:
    return;                                                     // 0x0069f470: jr $ra
}