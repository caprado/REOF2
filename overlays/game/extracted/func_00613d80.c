void func_00613d80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00613d80: addiu $sp, $sp, -0x40
    v0 = 1 << 16;                                               // 0x00613d84: lui $v0, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00613d88: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00613d8c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00613d90: sq $s0, 0($sp)
    s0 = a3;                                                    // 0x00613d94: move $s0, $a3
    if (s0 != v0) goto label_0x613da8;                          // 0x00613d98: bne $s0, $v0, 0x613da8
    s1 = a0;                                                    // 0x00613d9c: move $s1, $a0
    goto label_0x613e10;                                        // 0x00613da0: b 0x613e10
    v0 = 0 | 0xffff;                                            // 0x00613da4: ori $v0, $zero, 0xffff
label_0x613da8:
    func_00349f50();  // 349f50                                 // 0x00613da8: jal 0x349f50
    a0 = sp + 0x38;                                             // 0x00613dac: addiu $a0, $sp, 0x38
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x00613db0: lhu $v0, 0x92($s1)
    v1 = 1 << 16;                                               // 0x00613db4: lui $v1, 1
    a0 = *(uint16_t*)((sp) + 0x3a);                             // 0x00613db8: lhu $a0, 0x3a($sp)
    a1 = (unsigned)s0 >> 1;                                     // 0x00613dbc: srl $a1, $s0, 1
    v0 = v1 - v0;                                               // 0x00613dc0: subu $v0, $v1, $v0
    v0 = v0 & 0xffff;                                           // 0x00613dc4: andi $v0, $v0, 0xffff
    v0 = a0 + v0;                                               // 0x00613dc8: addu $v0, $a0, $v0
    a0 = v0 & 0xffff;                                           // 0x00613dcc: andi $a0, $v0, 0xffff
    at = ((unsigned)a0 < (unsigned)a1) ? 1 : 0;                 // 0x00613dd0: sltu $at, $a0, $a1
    if (at == 0) goto label_0x613de4;                           // 0x00613dd4: beqz $at, 0x613de4
    v0 = v1 - a1;                                               // 0x00613dd8: subu $v0, $v1, $a1
    goto label_0x613e10;                                        // 0x00613ddc: b 0x613e10
    v0 = 0 | 0x8002;                                            // 0x00613de0: ori $v0, $zero, 0x8002
label_0x613de4:
    at = ((unsigned)v0 < (unsigned)a0) ? 1 : 0;                 // 0x00613de4: sltu $at, $v0, $a0
    if (at == 0) goto label_0x613df8;                           // 0x00613de8: beqz $at, 0x613df8
    /* nop */                                                   // 0x00613dec: nop 
    goto label_0x613e10;                                        // 0x00613df0: b 0x613e10
    v0 = 0 | 0x8001;                                            // 0x00613df4: ori $v0, $zero, 0x8001
label_0x613df8:
    v0 = 0 | 0x8000;                                            // 0x00613df8: ori $v0, $zero, 0x8000
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x00613dfc: slt $v0, $a0, $v0
    if (v0 != 0) goto label_0x613e10;                           // 0x00613e00: bnez $v0, 0x613e10
    v0 = 2;                                                     // 0x00613e04: addiu $v0, $zero, 2
    goto label_0x613e10;                                        // 0x00613e08: b 0x613e10
    v0 = 1;                                                     // 0x00613e0c: addiu $v0, $zero, 1
label_0x613e10:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00613e10: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00613e14: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00613e18: lq $s0, 0($sp)
    return;                                                     // 0x00613e1c: jr $ra
    sp = sp + 0x40;                                             // 0x00613e20: addiu $sp, $sp, 0x40
}