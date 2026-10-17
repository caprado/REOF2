void func_006b4248() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b4248: addiu $sp, $sp, -0x40
    v0 = 0x6b << 16;                                            // 0x006b424c: lui $v0, 0x6b
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006b4250: sd $s4, 0x20($sp)
    s4 = a1;                                                    // 0x006b4254: move $s4, $a1
    a1 = 0x006b4378;  // v0 + 0x4378                            // 0x006b4258: addiu $a1, $v0, 0x4378
    *(uint64_t*)(sp) = s0;                                      // 0x006b425c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b4260: sd $s1, 8($sp)
    s1 = a3;                                                    // 0x006b4264: move $s1, $a3
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b4268: sd $s2, 0x10($sp)
    s2 = t0;                                                    // 0x006b426c: move $s2, $t0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b4270: sd $s3, 0x18($sp)
    s3 = t1;                                                    // 0x006b4274: move $s3, $t1
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006b4278: sd $s5, 0x28($sp)
    s5 = a0;                                                    // 0x006b427c: move $s5, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006b4280: sd $ra, 0x30($sp)
    func_006bc768();  // 6bc768                                 // 0x006b4284: jal 0x6bc768
    s0 = a2;                                                    // 0x006b4288: move $s0, $a2
    a1 = s4;                                                    // 0x006b428c: move $a1, $s4
    a2 = s0;                                                    // 0x006b4290: move $a2, $s0
    a3 = s1;                                                    // 0x006b4294: move $a3, $s1
    t0 = s2;                                                    // 0x006b4298: move $t0, $s2
    if (v0 != 0) goto label_0x6b42bc;                           // 0x006b429c: bnez $v0, 0x6b42bc
    t1 = s3;                                                    // 0x006b42a0: move $t1, $s3
    v0 = *(int32_t*)((s5) + 0x28);                              // 0x006b42a4: lw $v0, 0x28($s5)
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x006b42a8: lw $v1, 0xc($v0)
    a0 = v0;                                                    // 0x006b42ac: move $a0, $v0
    v0 = *(int32_t*)((v1) + 0x18);                              // 0x006b42b0: lw $v0, 0x18($v1)
    /* call function at address in v0 */                        // 0x006b42b4: jalr $v0
    /* nop */                                                   // 0x006b42b8: nop 
label_0x6b42bc:
    s0 = *(int64_t*)(sp);                                       // 0x006b42bc: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b42c0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b42c4: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b42c8: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b42cc: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006b42d0: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006b42d4: ld $ra, 0x30($sp)
    return;                                                     // 0x006b42d8: jr $ra
    sp = sp + 0x40;                                             // 0x006b42dc: addiu $sp, $sp, 0x40
}