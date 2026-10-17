void func_00543f10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00543f10: addiu $sp, $sp, -0x10
    if (a2 == 0) goto label_0x543f6c;                           // 0x00543f14: beqz $a2, 0x543f6c
    *(uint64_t*)(sp) = ra;                                      // 0x00543f18: sd $ra, 0($sp)
    v0 = a1 & 0xff;                                             // 0x00543f1c: andi $v0, $a1, 0xff
    a2 = 1;                                                     // 0x00543f20: addiu $a2, $zero, 1
    v0 = a2 << v0;                                              // 0x00543f24: sllv $v0, $a2, $v0
    v1 = a0 & 0xff;                                             // 0x00543f28: andi $v1, $a0, 0xff
    t0 = v0 & 0xffff;                                           // 0x00543f2c: andi $t0, $v0, 0xffff
    a0 = a0 & 0xff;                                             // 0x00543f30: andi $a0, $a0, 0xff
    v0 = v1 << 1;                                               // 0x00543f34: sll $v0, $v1, 1
    a1 = a1 & 0xff;                                             // 0x00543f38: andi $a1, $a1, 0xff
    v1 = v0 + v1;                                               // 0x00543f3c: addu $v1, $v0, $v1
    a3 = 2;                                                     // 0x00543f40: addiu $a3, $zero, 2
    v0 = 0x49 << 16;                                            // 0x00543f44: lui $v0, 0x49
    v1 = v1 << 2;                                               // 0x00543f48: sll $v1, $v1, 2
    v0 = 0x00490214;  // v0 + 0x214                             // 0x00543f4c: addiu $v0, $v0, 0x214
    v1 = v0 + v1;                                               // 0x00543f50: addu $v1, $v0, $v1
    v0 = *(uint16_t*)(v1);                                      // 0x00543f54: lhu $v0, 0($v1)
    v0 = v0 | t0;                                               // 0x00543f58: or $v0, $v0, $t0
    func_0065cc40();  // 65cc40                                 // 0x00543f5c: jal 0x65cc40
    *(uint16_t*)(v1) = v0;                                      // 0x00543f60: sh $v0, 0($v1)
    goto label_0x543fc0;                                        // 0x00543f64: b 0x543fc0
    ra = *(int64_t*)(sp);                                       // 0x00543f68: ld $ra, 0($sp)
label_0x543f6c:
    v1 = a1 & 0xff;                                             // 0x00543f6c: andi $v1, $a1, 0xff
    v0 = 1;                                                     // 0x00543f70: addiu $v0, $zero, 1
    v0 = v0 << v1;                                              // 0x00543f74: sllv $v0, $v0, $v1
    a1 = a1 & 0xff;                                             // 0x00543f78: andi $a1, $a1, 0xff
    v1 = a0 & 0xff;                                             // 0x00543f7c: andi $v1, $a0, 0xff
    a2 = ~(v0 | 0);                                             // 0x00543f80: nor $a2, $v0, $zero
    v0 = v1 << 1;                                               // 0x00543f84: sll $v0, $v1, 1
    t0 = a2 & 0xffff;                                           // 0x00543f88: andi $t0, $a2, 0xffff
    v0 = v0 + v1;                                               // 0x00543f8c: addu $v0, $v0, $v1
    a0 = a0 & 0xff;                                             // 0x00543f90: andi $a0, $a0, 0xff
    v1 = v0 << 2;                                               // 0x00543f94: sll $v1, $v0, 2
    a2 = 0;                                                     // 0x00543f98: move $a2, $zero
    v0 = 0x49 << 16;                                            // 0x00543f9c: lui $v0, 0x49
    a3 = 2;                                                     // 0x00543fa0: addiu $a3, $zero, 2
    v0 = 0x00490214;  // v0 + 0x214                             // 0x00543fa4: addiu $v0, $v0, 0x214
    v1 = v0 + v1;                                               // 0x00543fa8: addu $v1, $v0, $v1
    v0 = *(uint16_t*)(v1);                                      // 0x00543fac: lhu $v0, 0($v1)
    v0 = v0 & t0;                                               // 0x00543fb0: and $v0, $v0, $t0
    func_0065cc40();  // 65cc40                                 // 0x00543fb4: jal 0x65cc40
    *(uint16_t*)(v1) = v0;                                      // 0x00543fb8: sh $v0, 0($v1)
    ra = *(int64_t*)(sp);                                       // 0x00543fbc: ld $ra, 0($sp)
label_0x543fc0:
    return;                                                     // 0x00543fc0: jr $ra
    sp = sp + 0x10;                                             // 0x00543fc4: addiu $sp, $sp, 0x10
}