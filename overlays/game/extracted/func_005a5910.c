void func_005a5910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005a5910: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005a5914: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005a5918: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005a591c: sq $s2, 0x30($sp)
    s3 = sp + 0x68;                                             // 0x005a5920: addiu $s3, $sp, 0x68
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005a5924: sq $s1, 0x20($sp)
    s2 = sp + 0x64;                                             // 0x005a5928: addiu $s2, $sp, 0x64
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005a592c: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x005a5930: move $s1, $a0
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x005a5934: swc1 $f22, 8($sp)
    s0 = a1;                                                    // 0x005a5938: move $s0, $a1
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x005a593c: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005a5940: swc1 $f20, 0($sp)
    *(float*)((sp) + 0x60) = FPU_F12;  // Store float           // 0x005a5944: swc1 $f12, 0x60($sp)
    *(float*)(s2) = FPU_F13;  // Store float                    // 0x005a5948: swc1 $f13, 0($s2)
    *(float*)(s3) = FPU_F14;  // Store float                    // 0x005a594c: swc1 $f14, 0($s3)
    a0 = *(int32_t*)((a0) + 0x17c);                             // 0x005a5950: lw $a0, 0x17c($a0)
    FPU_F22 = FPU_F12;                                          // 0x005a5954: mov.s $f22, $f12
    FPU_F21 = FPU_F13;                                          // 0x005a5958: mov.s $f21, $f13
    if (a0 == 0) goto label_0x5a59a4;                           // 0x005a595c: beqz $a0, 0x5a59a4
    FPU_F20 = FPU_F14;                                          // 0x005a5960: mov.s $f20, $f14
    v1 = *(uint16_t*)((a0) + 0x82);                             // 0x005a5964: lhu $v1, 0x82($a0)
    if (v1 == 0) goto label_0x5a59a4;                           // 0x005a5968: beqz $v1, 0x5a59a4
    /* nop */                                                   // 0x005a596c: nop 
    v1 = *(int32_t*)((s1) + 0x178);                             // 0x005a5970: lw $v1, 0x178($s1)
    v0 = 0x5a << 16;                                            // 0x005a5974: lui $v0, 0x5a
    v0 = 0x005a57e0;  // v0 + 0x57e0                            // 0x005a5978: addiu $v0, $v0, 0x57e0
    if (v1 != v0) goto label_0x5a5998;                          // 0x005a597c: bne $v1, $v0, 0x5a5998
    /* nop */                                                   // 0x005a5980: nop 
    a0 = s1;                                                    // 0x005a5984: move $a0, $s1
    func_005a57e0();  // 5a57e0                                 // 0x005a5988: jal 0x5a57e0
    a2 = sp + 0x60;                                             // 0x005a598c: addiu $a2, $sp, 0x60
    goto label_0x5a59a8;                                        // 0x005a5990: b 0x5a59a8
    a0 = *(int32_t*)((s1) + 0xd0);                              // 0x005a5994: lw $a0, 0xd0($s1)
label_0x5a5998:
    a1 = s1;                                                    // 0x005a5998: move $a1, $s1
    /* call function at address in v1 */                        // 0x005a599c: jalr $v1
    a2 = s0;                                                    // 0x005a59a0: move $a2, $s0
label_0x5a59a4:
    a0 = *(int32_t*)((s1) + 0xd0);                              // 0x005a59a4: lw $a0, 0xd0($s1)
label_0x5a59a8:
    if (a0 == 0) goto label_0x5a59c4;                           // 0x005a59a8: beqz $a0, 0x5a59c4
    /* nop */                                                   // 0x005a59ac: nop 
    FPU_F13 = *(float*)(s2);  // Load float                     // 0x005a59b0: lwc1 $f13, 0($s2)
    FPU_F14 = *(float*)(s3);  // Load float                     // 0x005a59b4: lwc1 $f14, 0($s3)
    FPU_F12 = *(float*)((sp) + 0x60);  // Load float            // 0x005a59b8: lwc1 $f12, 0x60($sp)
    func_005a5910();  // 5a5910                                 // 0x005a59bc: jal 0x5a5910
    a1 = s1;                                                    // 0x005a59c0: move $a1, $s1
label_0x5a59c4:
    a0 = *(int32_t*)((s1) + 0xcc);                              // 0x005a59c4: lw $a0, 0xcc($s1)
    if (a0 == 0) goto label_0x5a59e0;                           // 0x005a59c8: beqz $a0, 0x5a59e0
    a1 = s0;                                                    // 0x005a59cc: move $a1, $s0
    FPU_F12 = FPU_F22;                                          // 0x005a59d0: mov.s $f12, $f22
    FPU_F13 = FPU_F21;                                          // 0x005a59d4: mov.s $f13, $f21
    func_005a5910();  // 5a5910                                 // 0x005a59d8: jal 0x5a5910
    FPU_F14 = FPU_F20;                                          // 0x005a59dc: mov.s $f14, $f20
label_0x5a59e0:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005a59e0: ld $ra, 0x50($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x005a59e4: lwc1 $f22, 8($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005a59e8: lq $s3, 0x40($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x005a59ec: lwc1 $f21, 4($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005a59f0: lq $s2, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005a59f4: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005a59f8: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005a59fc: lq $s0, 0x10($sp)
    return;                                                     // 0x005a5a00: jr $ra
    sp = sp + 0x70;                                             // 0x005a5a04: addiu $sp, $sp, 0x70
}