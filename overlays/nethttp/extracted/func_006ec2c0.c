void func_006ec2c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ec2c0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006ec2c4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006ec2c8: move $s0, $a0
    if (s0 == 0) goto label_0x6ec310;                           // 0x006ec2cc: beqz $s0, 0x6ec310
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ec2d0: sd $ra, 0x10($sp)
    func_006ed790();  // 6ed790                                 // 0x006ec2d4: jal 0x6ed790
    /* nop */                                                   // 0x006ec2d8: nop 
    v0 = v0 & 0x3000;                                           // 0x006ec2dc: andi $v0, $v0, 0x3000
    if (v0 == 0) goto label_0x6ec2f8;                           // 0x006ec2e0: beqz $v0, 0x6ec2f8
    v1 = 4 << 16;                                               // 0x006ec2e4: lui $v1, 4
    v0 = *(int64_t*)((s0) + 0x100);                             // 0x006ec2e8: ld $v0, 0x100($s0)
    v0 = v0 & v1;                                               // 0x006ec2ec: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x6ec314;                           // 0x006ec2f0: beqz $v0, 0x6ec314
    v0 = 1;                                                     // 0x006ec2f4: addiu $v0, $zero, 1
label_0x6ec2f8:
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006ec2f8: lw $v1, 8($s0)
    v0 = *(int32_t*)((v1) + 0x24);                              // 0x006ec2fc: lw $v0, 0x24($v1)
    /* call function at address in v0 */                        // 0x006ec300: jalr $v0
    a0 = s0;                                                    // 0x006ec304: move $a0, $s0
    goto label_0x6ec318;                                        // 0x006ec308: b 0x6ec318
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ec30c: ld $ra, 0x10($sp)
label_0x6ec310:
    v0 = 1;                                                     // 0x006ec310: addiu $v0, $zero, 1
label_0x6ec314:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ec314: ld $ra, 0x10($sp)
label_0x6ec318:
    s0 = *(int64_t*)(sp);                                       // 0x006ec318: ld $s0, 0($sp)
    return;                                                     // 0x006ec31c: jr $ra
    sp = sp + 0x20;                                             // 0x006ec320: addiu $sp, $sp, 0x20
}