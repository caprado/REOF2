void func_00107fe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00107fe0: addiu $sp, $sp, -0x30
    v0 = 9;                                                     // 0x00107fe4: addiu $v0, $zero, 9
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x00107fe8: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x00107fec: move $s4, $a3
    v1 = s4 + 8;                                                // 0x00107ff0: addiu $v1, $s4, 8
    a3 = 1;                                                     // 0x00107ff4: addiu $a3, $zero, 1
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00107ff8: div $zero, $v1, $v0
    *(uint64_t*)(sp) = s0;                                      // 0x00107ffc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00108000: sd $s1, 8($sp)
    s1 = t0;                                                    // 0x00108004: move $s1, $t0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00108008: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x0010800c: move $s2, $a2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00108010: sd $s3, 0x18($sp)
    s3 = a0;                                                    // 0x00108014: move $s3, $a0
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x00108018: sd $ra, 0x28($sp)
    if (v0 == 0) { /* break (trap) */ goto label_0x108024; }    // 0x0010801c: beqzl $v0, 0x108024
    /* (delay slot executed only when the branch above is taken) */  // 0x00108020: break 0, 7
label_0x108024:
    s0 = a1;                                                    // 0x00108024: move $s0, $a1
    v1 = lo;                                                    // 0x00108028: mflo $v1
    v0 = (a3 < v1) ? 1 : 0;                                     // 0x0010802c: slt $v0, $a3, $v1
    if (v0 == 0) goto label_0x108054;                           // 0x00108030: beqz $v0, 0x108054
    a1 = 0;                                                     // 0x00108034: move $a1, $zero
label_0x108038:
    a3 = a3 << 1;                                               // 0x00108038: sll $a3, $a3, 1
    v0 = (a3 < v1) ? 1 : 0;                                     // 0x0010803c: slt $v0, $a3, $v1
    /* nop */                                                   // 0x00108040: nop 
    /* nop */                                                   // 0x00108044: nop 
    /* nop */                                                   // 0x00108048: nop 
    if (v0 != 0) goto label_0x108038;                           // 0x0010804c: bnez $v0, 0x108038
    a1 = a1 + 1;                                                // 0x00108050: addiu $a1, $a1, 1
label_0x108054:
    func_00107e00();  // 107e00                                 // 0x00108054: jal 0x107e00
    a0 = s3;                                                    // 0x00108058: move $a0, $s3
    v1 = (s2 < 0xa) ? 1 : 0;                                    // 0x0010805c: slti $v1, $s2, 0xa
    a1 = v0;                                                    // 0x00108060: move $a1, $v0
    v0 = 1;                                                     // 0x00108064: addiu $v0, $zero, 1
    *(uint32_t*)((a1) + 0x14) = s1;                             // 0x00108068: sw $s1, 0x14($a1)
    s1 = 9;                                                     // 0x0010806c: addiu $s1, $zero, 9
    if (v1 != 0) goto label_0x1080b0;                           // 0x00108070: bnez $v1, 0x1080b0
    *(uint32_t*)((a1) + 0x10) = v0;                             // 0x00108074: sw $v0, 0x10($a1)
    s0 = s0 + 9;                                                // 0x00108078: addiu $s0, $s0, 9
    a3 = *(int8_t*)(s0);                                        // 0x0010807c: lb $a3, 0($s0)
label_0x108080:
    s0 = s0 + 1;                                                // 0x00108080: addiu $s0, $s0, 1
    a0 = s3;                                                    // 0x00108084: move $a0, $s3
    a2 = 0xa;                                                   // 0x00108088: addiu $a2, $zero, 0xa
    a3 = a3 + -0x30;                                            // 0x0010808c: addiu $a3, $a3, -0x30
    func_00107ed8();  // 107ed8                                 // 0x00108090: jal 0x107ed8
    s1 = s1 + 1;                                                // 0x00108094: addiu $s1, $s1, 1
    a1 = v0;                                                    // 0x00108098: move $a1, $v0
    v0 = (s1 < s2) ? 1 : 0;                                     // 0x0010809c: slt $v0, $s1, $s2
    if (v0 != 0) { a3 = *(int8_t*)(s0); goto label_0x108080; }  // 0x001080a0: bnezl $v0, 0x108080
    /* (delay slot executed only when the branch above is taken) */  // 0x001080a4: lb $a3, 0($s0)
    goto label_0x1080b4;                                        // 0x001080a8: b 0x1080b4
    s0 = s0 + 1;                                                // 0x001080ac: addiu $s0, $s0, 1
label_0x1080b0:
    s0 = s0 + 0xa;                                              // 0x001080b0: addiu $s0, $s0, 0xa
label_0x1080b4:
    v0 = (s1 < s4) ? 1 : 0;                                     // 0x001080b4: slt $v0, $s1, $s4
    if (v0 == 0) { s0 = *(int64_t*)(sp); goto label_0x1080f0; } // 0x001080b8: beqzl $v0, 0x1080f0
    /* (delay slot executed only when the branch above is taken) */  // 0x001080bc: ld $s0, 0($sp)
    s1 = s4 - s1;                                               // 0x001080c0: subu $s1, $s4, $s1
    /* nop */                                                   // 0x001080c4: nop 
label_0x1080c8:
    a3 = *(int8_t*)(s0);                                        // 0x001080c8: lb $a3, 0($s0)
    s0 = s0 + 1;                                                // 0x001080cc: addiu $s0, $s0, 1
    a0 = s3;                                                    // 0x001080d0: move $a0, $s3
    a2 = 0xa;                                                   // 0x001080d4: addiu $a2, $zero, 0xa
    a3 = a3 + -0x30;                                            // 0x001080d8: addiu $a3, $a3, -0x30
    func_00107ed8();  // 107ed8                                 // 0x001080dc: jal 0x107ed8
    s1 = s1 + -1;                                               // 0x001080e0: addiu $s1, $s1, -1
    if (s1 != 0) goto label_0x1080c8;                           // 0x001080e4: bnez $s1, 0x1080c8
    a1 = v0;                                                    // 0x001080e8: move $a1, $v0
    s0 = *(int64_t*)(sp);                                       // 0x001080ec: ld $s0, 0($sp)
label_0x1080f0:
    v0 = a1;                                                    // 0x001080f0: move $v0, $a1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001080f4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001080f8: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x001080fc: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00108100: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x00108104: ld $ra, 0x28($sp)
    return;                                                     // 0x00108108: jr $ra
    sp = sp + 0x30;                                             // 0x0010810c: addiu $sp, $sp, 0x30
}