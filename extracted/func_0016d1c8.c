void func_0016d1c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0016d1c8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0016d1cc: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x0016d1d0: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0016d1d4: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x0016d1d8: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0016d1dc: sd $s2, 0x20($sp)
    s2 = 0x80;                                                  // 0x0016d1e0: addiu $s2, $zero, 0x80
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x0016d1e4: sd $s3, 0x28($sp)
    s3 = 4;                                                     // 0x0016d1e8: addiu $s3, $zero, 4
    goto label_0x16d218;                                        // 0x0016d1ec: b 0x16d218
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0016d1f0: sd $ra, 0x30($sp)
    /* nop */                                                   // 0x0016d1f4: nop 
label_0x16d1f8:
    v1 = *(int32_t*)(s0);                                       // 0x0016d1f8: lw $v1, 0($s0)
    a1 = 0;                                                     // 0x0016d1fc: move $a1, $zero
    v0 = *(int32_t*)((v1) + 0x20);                              // 0x0016d200: lw $v0, 0x20($v1)
    /* call function at address in v0 */                        // 0x0016d204: jalr $v0
    a2 = sp;                                                    // 0x0016d208: move $a2, $sp
    a0 = s1;                                                    // 0x0016d20c: move $a0, $s1
    func_0016d288();  // 16d288                                 // 0x0016d210: jal 0x16d288
    a1 = 4;                                                     // 0x0016d214: addiu $a1, $zero, 4
label_0x16d218:
    v0 = *(int32_t*)(s0);                                       // 0x0016d218: lw $v0, 0($s0)
    a0 = s0;                                                    // 0x0016d21c: move $a0, $s0
    a1 = 1;                                                     // 0x0016d220: addiu $a1, $zero, 1
    a2 = 4;                                                     // 0x0016d224: addiu $a2, $zero, 4
    v1 = *(int32_t*)((v0) + 0x18);                              // 0x0016d228: lw $v1, 0x18($v0)
    /* call function at address in v1 */                        // 0x0016d22c: jalr $v1
    a3 = sp;                                                    // 0x0016d230: move $a3, $sp
    v0 = *(int32_t*)((sp) + 4);                                 // 0x0016d234: lw $v0, 4($sp)
    if (v0 != s3) { v1 = *(int32_t*)(s0); goto label_0x16d254; }  // 0x0016d238: bnel $v0, $s3, 0x16d254
    /* (delay slot executed only when the branch above is taken) */  // 0x0016d23c: lw $v1, 0($s0)
    func_00158278();  // 158278                                 // 0x0016d240: jal 0x158278
    a0 = *(int32_t*)(sp);                                       // 0x0016d244: lw $a0, 0($sp)
    if (v0 == s2) goto label_0x16d1f8;                          // 0x0016d248: beq $v0, $s2, 0x16d1f8
    a0 = s0;                                                    // 0x0016d24c: move $a0, $s0
    v1 = *(int32_t*)(s0);                                       // 0x0016d250: lw $v1, 0($s0)
label_0x16d254:
    a0 = s0;                                                    // 0x0016d254: move $a0, $s0
    a1 = 1;                                                     // 0x0016d258: addiu $a1, $zero, 1
    v0 = *(int32_t*)((v1) + 0x1c);                              // 0x0016d25c: lw $v0, 0x1c($v1)
    /* call function at address in v0 */                        // 0x0016d260: jalr $v0
    a2 = sp;                                                    // 0x0016d264: move $a2, $sp
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0016d268: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0016d26c: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0016d270: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0016d274: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0016d278: ld $ra, 0x30($sp)
    return;                                                     // 0x0016d27c: jr $ra
    sp = sp + 0x40;                                             // 0x0016d280: addiu $sp, $sp, 0x40
}