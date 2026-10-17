void func_00585ea0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00585ea0: addiu $sp, $sp, -0x30
    a1 = a0 & 0xff;                                             // 0x00585ea4: andi $a1, $a0, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00585ea8: sd $ra, 0x20($sp)
    v1 = a1 << 4;                                               // 0x00585eac: sll $v1, $a1, 4
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00585eb0: sq $s1, 0x10($sp)
    v0 = 0x39 << 16;                                            // 0x00585eb4: lui $v0, 0x39
    v1 = v1 - a1;                                               // 0x00585eb8: subu $v1, $v1, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x00585ebc: sq $s0, 0($sp)
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x00585ec0: addiu $v0, $v0, 0x7b40
    v1 = v1 << 2;                                               // 0x00585ec4: sll $v1, $v1, 2
    s0 = v0 + v1;                                               // 0x00585ec8: addu $s0, $v0, $v1
    v0 = *(int8_t*)(s0);                                        // 0x00585ecc: lb $v0, 0($s0)
    if (v0 != 0) goto label_0x585ee0;                           // 0x00585ed0: bnez $v0, 0x585ee0
    s1 = a0;                                                    // 0x00585ed4: move $s1, $a0
    goto label_0x585f84;                                        // 0x00585ed8: b 0x585f84
    v0 = 0;                                                     // 0x00585edc: move $v0, $zero
label_0x585ee0:
    v0 = *(uint16_t*)((s0) + 0x28);                             // 0x00585ee0: lhu $v0, 0x28($s0)
    if (v0 > 0) goto label_0x585ef4;                            // 0x00585ee4: bgtz $v0, 0x585ef4
    v0 = 0;                                                     // 0x00585ee8: move $v0, $zero
    goto label_0x585f88;                                        // 0x00585eec: b 0x585f88
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00585ef0: ld $ra, 0x20($sp)
label_0x585ef4:
    func_00585e20();  // 585e20                                 // 0x00585ef4: jal 0x585e20
    /* nop */                                                   // 0x00585ef8: nop 
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x00585efc: lw $v1, 0x18($s0)
    v0 = 2 << 16;                                               // 0x00585f00: lui $v0, 2
    v0 = v1 | v0;                                               // 0x00585f04: or $v0, $v1, $v0
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x00585f08: sw $v0, 0x18($s0)
    a0 = *(uint16_t*)((s0) + 6);                                // 0x00585f0c: lhu $a0, 6($s0)
    func_00564fa0();  // 564fa0                                 // 0x00585f10: jal 0x564fa0
    a1 = 0;                                                     // 0x00585f14: move $a1, $zero
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x00585f18: sw $v0, 0x1c($s0)
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x00585f1c: lw $v1, 0x1c($s0)
    if (v1 == 0) goto label_0x585f38;                           // 0x00585f20: beqz $v1, 0x585f38
    a0 = s0;                                                    // 0x00585f24: move $a0, $s0
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x00585f28: lw $v0, 0x18($s0)
    *(uint32_t*)((v1) + 0x23c) = v0;                            // 0x00585f2c: sw $v0, 0x23c($v1)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x00585f30: lw $v0, 0x1c($s0)
    *(uint8_t*)((v0) + 0x240) = s1;                             // 0x00585f34: sb $s1, 0x240($v0)
label_0x585f38:
    func_00588c60();  // 588c60                                 // 0x00585f38: jal 0x588c60
    /* nop */                                                   // 0x00585f3c: nop 
    v0 = *(int32_t*)(v0);                                       // 0x00585f40: lw $v0, 0($v0)
    v0 = v0 & 1;                                                // 0x00585f44: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x585f80;                           // 0x00585f48: beqz $v0, 0x585f80
    /* nop */                                                   // 0x00585f4c: nop 
    v1 = *(uint16_t*)((s0) + 0x28);                             // 0x00585f50: lhu $v1, 0x28($s0)
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x00585f54: lw $v0, -0x6124($gp)
    at = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x00585f58: sltu $at, $v0, $v1
    if (at != 0) goto label_0x585f80;                           // 0x00585f5c: bnez $at, 0x585f80
    a0 = v1 + -1;                                               // 0x00585f60: addiu $a0, $v1, -1
    v0 = 0x48 << 16;                                            // 0x00585f64: lui $v0, 0x48
    v1 = a0 << 4;                                               // 0x00585f68: sll $v1, $a0, 4
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00585f6c: addiu $v0, $v0, -0x42d0
    v1 = v1 + a0;                                               // 0x00585f70: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x00585f74: sll $v1, $v1, 8
    func_001dabc0();  // 1dabc0                                 // 0x00585f78: jal 0x1dabc0
    a0 = v0 + v1;                                               // 0x00585f7c: addu $a0, $v0, $v1
label_0x585f80:
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x00585f80: lw $v0, 0x1c($s0)
label_0x585f84:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00585f84: ld $ra, 0x20($sp)
label_0x585f88:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00585f88: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00585f8c: lq $s0, 0($sp)
    return;                                                     // 0x00585f90: jr $ra
    sp = sp + 0x30;                                             // 0x00585f94: addiu $sp, $sp, 0x30
}