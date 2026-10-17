void func_00592e30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x30;                                            // 0x00592e30: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00592e34: sd $ra, 0x10($sp)
    a2 = sp + 0x28;                                             // 0x00592e38: addiu $a2, $sp, 0x28
    *(vec128_t*)(sp) = s0;                                      // 0x00592e3c: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x00592e40: move $s0, $a1
    *(uint32_t*)((sp) + 0x2c) = 0;                              // 0x00592e44: sw $zero, 0x2c($sp)
    a1 = sp + 0x2c;                                             // 0x00592e48: addiu $a1, $sp, 0x2c
    func_00592dc0();  // 592dc0                                 // 0x00592e4c: jal 0x592dc0
    *(uint32_t*)((sp) + 0x28) = 0;                              // 0x00592e50: sw $zero, 0x28($sp)
    func_001b7050();  // 1b7050                                 // 0x00592e54: jal 0x1b7050
    a0 = 0;                                                     // 0x00592e58: move $a0, $zero
    if (v0 == 0) goto label_0x592e80;                           // 0x00592e5c: beqz $v0, 0x592e80
    v1 = s0 << 1;                                               // 0x00592e60: sll $v1, $s0, 1
    if (s0 >= 0) goto label_0x592e94;                           // 0x00592e64: bgez $s0, 0x592e94
    a1 = s0 >> 1;                                               // 0x00592e68: sra $a1, $s0, 1
    v0 = s0 + 1;                                                // 0x00592e6c: addiu $v0, $s0, 1
    a1 = v0 >> 1;                                               // 0x00592e70: sra $a1, $v0, 1
    goto label_0x592e98;                                        // 0x00592e74: b 0x592e98
    v1 = *(int32_t*)((sp) + 0x2c);                              // 0x00592e78: lw $v1, 0x2c($sp)
    v1 = s0 << 1;                                               // 0x00592e7c: sll $v1, $s0, 1
label_0x592e80:
    v0 = 3;                                                     // 0x00592e80: addiu $v0, $zero, 3
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00592e84: div $zero, $v1, $v0
    /* nop */                                                   // 0x00592e88: nop 
    /* nop */                                                   // 0x00592e8c: nop 
    a1 = lo;                                                    // 0x00592e90: mflo $a1
label_0x592e94:
    v1 = *(int32_t*)((sp) + 0x2c);                              // 0x00592e94: lw $v1, 0x2c($sp)
label_0x592e98:
    a0 = 0x280;                                                 // 0x00592e98: addiu $a0, $zero, 0x280
    v0 = *(int32_t*)((sp) + 0x28);                              // 0x00592e9c: lw $v0, 0x28($sp)
    v1 = lo = (uint64_t)s0 * v1; hi = high32;                   // 0x00592ea0: mult $v1, $s0, $v1
    v0 = lo1 = (uint64_t)v0 * a1; hi1 = high32;                 // 0x00592ea4: mult1 $v0, $v0, $a1
    v1 = a0 - v1;                                               // 0x00592ea8: subu $v1, $a0, $v1
    v1 = v1 - v0;                                               // 0x00592eac: subu $v1, $v1, $v0
    if (v1 >= 0) goto label_0x592ec0;                           // 0x00592eb0: bgez $v1, 0x592ec0
    v0 = v1 >> 1;                                               // 0x00592eb4: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x00592eb8: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x00592ebc: sra $v0, $v0, 1
label_0x592ec0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00592ec0: ld $ra, 0x10($sp)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00592ec4: dsll32 $v0, $v0, 0x10
    s0 = *(vec128_t*)(sp);                                      // 0x00592ec8: lq $s0, 0($sp)
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00592ecc: dsra32 $v0, $v0, 0x10
    return;                                                     // 0x00592ed0: jr $ra
    sp = sp + 0x30;                                             // 0x00592ed4: addiu $sp, $sp, 0x30
}