void func_005b0640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005b0640: addiu $sp, $sp, -0x30
    v1 = a1 << 2;                                               // 0x005b0644: sll $v1, $a1, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b0648: sd $ra, 0x10($sp)
    v0 = 1 << 16;                                               // 0x005b064c: lui $v0, 1
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005b0650: swc1 $f20, 0($sp)
    t2 = 0x63 << 16;                                            // 0x005b0654: lui $t2, 0x63
    t3 = *(int32_t*)((a0) + 0x34);                              // 0x005b0658: lw $t3, 0x34($a0)
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b065c: ori $t1, $v0, 0xa193
    FPU_F20 = FPU_F12;                                          // 0x005b0660: mov.s $f20, $f12
    a1 = sp + 0x20;                                             // 0x005b0664: addiu $a1, $sp, 0x20
    a2 = -1;                                                    // 0x005b0668: addiu $a2, $zero, -1
    a3 = 0x41;                                                  // 0x005b066c: addiu $a3, $zero, 0x41
    t0 = 0;                                                     // 0x005b0670: move $t0, $zero
    t2 = 0x00628720;  // t2 + -0x78e0                           // 0x005b0674: addiu $t2, $t2, -0x78e0
    v1 = v1 + t3;                                               // 0x005b0678: addu $v1, $v1, $t3
    v0 = *(int32_t*)((v1) + 0x820);                             // 0x005b067c: lw $v0, 0x820($v1)
    FPU_F0 = *(float*)((v0) + 0x30);  // Load float             // 0x005b0680: lwc1 $f0, 0x30($v0)
    *(float*)((sp) + 0x20) = FPU_F0;  // Store float            // 0x005b0684: swc1 $f0, 0x20($sp)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x005b0688: lwc1 $f0, 0x3c($a0)
    *(float*)((sp) + 0x24) = FPU_F0;  // Store float            // 0x005b068c: swc1 $f0, 0x24($sp)
    a0 = 0;                                                     // 0x005b0690: move $a0, $zero
    v0 = *(int32_t*)((v1) + 0x820);                             // 0x005b0694: lw $v0, 0x820($v1)
    FPU_F0 = *(float*)((v0) + 0x38);  // Load float             // 0x005b0698: lwc1 $f0, 0x38($v0)
    func_00627180();  // 627180                                 // 0x005b069c: jal 0x627180
    *(float*)((sp) + 0x28) = FPU_F0;  // Store float            // 0x005b06a0: swc1 $f0, 0x28($sp)
    if (v0 == 0) goto label_0x5b06cc;                           // 0x005b06a4: beqz $v0, 0x5b06cc
    v1 = 0x3f80 << 16;                                          // 0x005b06a8: lui $v1, 0x3f80
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005b06ac: mtc1 $v1, $f0
    /* nop */                                                   // 0x005b06b0: nop 
    FPU_cond = (FPU_F0 == FPU_F20);                             // 0x005b06b4: c.eq.s $f0, $f20
    if (FPU_cond) goto label_0x5b06cc;                          // 0x005b06b8: bc1t 0x5b06cc
    /* nop */                                                   // 0x005b06bc: nop 
    *(float*)((v0) + 0xbc) = FPU_F20;  // Store float           // 0x005b06c0: swc1 $f20, 0xbc($v0)
    *(float*)((v0) + 0xb8) = FPU_F20;  // Store float           // 0x005b06c4: swc1 $f20, 0xb8($v0)
    *(float*)((v0) + 0xb4) = FPU_F20;  // Store float           // 0x005b06c8: swc1 $f20, 0xb4($v0)
label_0x5b06cc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b06cc: ld $ra, 0x10($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005b06d0: lwc1 $f20, 0($sp)
    return;                                                     // 0x005b06d4: jr $ra
    sp = sp + 0x30;                                             // 0x005b06d8: addiu $sp, $sp, 0x30
}