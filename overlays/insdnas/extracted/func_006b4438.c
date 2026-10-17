void func_006b4438() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b4438: addiu $sp, $sp, -0x30
    v0 = 0x6b << 16;                                            // 0x006b443c: lui $v0, 0x6b
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b4440: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x006b4444: move $s2, $a1
    a1 = 0x006b4550;  // v0 + 0x4550                            // 0x006b4448: addiu $a1, $v0, 0x4550
    *(uint64_t*)(sp) = s0;                                      // 0x006b444c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b4450: sd $s1, 8($sp)
    s1 = a3;                                                    // 0x006b4454: move $s1, $a3
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b4458: sd $s3, 0x18($sp)
    s3 = a0;                                                    // 0x006b445c: move $s3, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b4460: sd $ra, 0x20($sp)
    func_006bc768();  // 6bc768                                 // 0x006b4464: jal 0x6bc768
    s0 = a2;                                                    // 0x006b4468: move $s0, $a2
    a1 = s2;                                                    // 0x006b446c: move $a1, $s2
    a0 = v0;                                                    // 0x006b4470: move $a0, $v0
    v0 = 0x21a;                                                 // 0x006b4474: addiu $v0, $zero, 0x21a
    v1 = a0 ^ 0x202;                                            // 0x006b4478: xori $v1, $a0, 0x202
    a2 = s0;                                                    // 0x006b447c: move $a2, $s0
    a3 = s1;                                                    // 0x006b4480: move $a3, $s1
    if (a0 != 0) goto label_0x6b44a4;                           // 0x006b4484: bnez $a0, 0x6b44a4
    if (v1 != 0) v0 = a0;                                       // 0x006b4488: movn $v0, $a0, $v1
    v0 = *(int32_t*)((s3) + 0x28);                              // 0x006b448c: lw $v0, 0x28($s3)
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x006b4490: lw $v1, 0xc($v0)
    a0 = v0;                                                    // 0x006b4494: move $a0, $v0
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006b4498: lw $v0, 8($v1)
    /* call function at address in v0 */                        // 0x006b449c: jalr $v0
    /* nop */                                                   // 0x006b44a0: nop 
label_0x6b44a4:
    s0 = *(int64_t*)(sp);                                       // 0x006b44a4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b44a8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b44ac: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b44b0: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b44b4: ld $ra, 0x20($sp)
    return;                                                     // 0x006b44b8: jr $ra
    sp = sp + 0x30;                                             // 0x006b44bc: addiu $sp, $sp, 0x30
}