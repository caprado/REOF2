void func_006b43b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b43b8: addiu $sp, $sp, -0x20
    v0 = 0x6b << 16;                                            // 0x006b43bc: lui $v0, 0x6b
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b43c0: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006b43c4: move $s1, $a1
    a1 = 0x006b4550;  // v0 + 0x4550                            // 0x006b43c8: addiu $a1, $v0, 0x4550
    *(uint64_t*)(sp) = s0;                                      // 0x006b43cc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b43d0: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x006b43d4: move $s2, $a0
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006b43d8: sd $ra, 0x18($sp)
    func_006bc740();  // 6bc740                                 // 0x006b43dc: jal 0x6bc740
    s0 = a2;                                                    // 0x006b43e0: move $s0, $a2
    a1 = s1;                                                    // 0x006b43e4: move $a1, $s1
    if (v0 != 0) goto label_0x6b441c;                           // 0x006b43e8: bnez $v0, 0x6b441c
    a2 = s0;                                                    // 0x006b43ec: move $a2, $s0
    v0 = *(int32_t*)((s2) + 0x28);                              // 0x006b43f0: lw $v0, 0x28($s2)
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x006b43f4: lw $v1, 0xc($v0)
    a0 = v0;                                                    // 0x006b43f8: move $a0, $v0
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006b43fc: lw $v0, 4($v1)
    /* call function at address in v0 */                        // 0x006b4400: jalr $v0
    /* nop */                                                   // 0x006b4404: nop 
    if (v0 != 0) goto label_0x6b4420;                           // 0x006b4408: bnez $v0, 0x6b4420
    s0 = *(int64_t*)(sp);                                       // 0x006b440c: ld $s0, 0($sp)
    v1 = *(int32_t*)((s2) + 0x2c);                              // 0x006b4410: lw $v1, 0x2c($s2)
    v1 = v1 | 1;                                                // 0x006b4414: ori $v1, $v1, 1
    *(uint32_t*)((s2) + 0x2c) = v1;                             // 0x006b4418: sw $v1, 0x2c($s2)
label_0x6b441c:
    s0 = *(int64_t*)(sp);                                       // 0x006b441c: ld $s0, 0($sp)
label_0x6b4420:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b4420: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b4424: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006b4428: ld $ra, 0x18($sp)
    return;                                                     // 0x006b442c: jr $ra
    sp = sp + 0x20;                                             // 0x006b4430: addiu $sp, $sp, 0x20
}