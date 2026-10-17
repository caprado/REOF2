void func_005481b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005481b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005481b4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005481b8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005481bc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005481c0: move $s1, $a0
    if (s1 == 0) goto label_0x548250;                           // 0x005481c4: beqz $s1, 0x548250
    s0 = a3;                                                    // 0x005481c8: move $s0, $a3
    a0 = 0xd;                                                   // 0x005481cc: addiu $a0, $zero, 0xd
    v1 = 0x3f80 << 16;                                          // 0x005481d0: lui $v1, 0x3f80
    *(uint8_t*)((s1) + 3) = a0;                                 // 0x005481d4: sb $a0, 3($s1)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005481d8: mtc1 $v1, $f1
    *(uint8_t*)((s1) + 4) = a1;                                 // 0x005481dc: sb $a1, 4($s1)
    *(uint16_t*)((s1) + 0xc) = a2;                              // 0x005481e0: sh $a2, 0xc($s1)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x005481e4: lwc1 $f0, 0($s0)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005481e8: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x54820c;                          // 0x005481ec: bc1t 0x54820c
    v1 = 4;                                                     // 0x005481f0: addiu $v1, $zero, 4
    *(uint16_t*)((s1) + 0x23e) = v1;                            // 0x005481f4: sh $v1, 0x23e($s1)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x005481f8: lwc1 $f0, 0($s0)
    *(float*)((s1) + 0xbc) = FPU_F0;  // Store float            // 0x005481fc: swc1 $f0, 0xbc($s1)
    *(float*)((s1) + 0xb8) = FPU_F0;  // Store float            // 0x00548200: swc1 $f0, 0xb8($s1)
    goto label_0x548210;                                        // 0x00548204: b 0x548210
    *(float*)((s1) + 0xb4) = FPU_F0;  // Store float            // 0x00548208: swc1 $f0, 0xb4($s1)
label_0x54820c:
    *(uint16_t*)((s1) + 0x23e) = 0;                             // 0x0054820c: sh $zero, 0x23e($s1)
label_0x548210:
    FPU_F1 = *(float*)((s0) + 4);  // Load float                // 0x00548210: lwc1 $f1, 4($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00548214: mtc1 $zero, $f0
    /* nop */                                                   // 0x00548218: nop 
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x0054821c: c.eq.s $f0, $f1
    if (FPU_cond) goto label_0x548250;                          // 0x00548220: bc1t 0x548250
    /* nop */                                                   // 0x00548224: nop 
    FPU_F12 = *(float*)((s0) + 8);  // Load float               // 0x00548228: lwc1 $f12, 8($s0)
    FPU_F13 = *(float*)((s0) + 0xc);  // Load float             // 0x0054822c: lwc1 $f13, 0xc($s0)
    FPU_F14 = *(float*)((s0) + 0x10);  // Load float            // 0x00548230: lwc1 $f14, 0x10($s0)
    func_00627b60();  // 627b60                                 // 0x00548234: jal 0x627b60
    a0 = s1;                                                    // 0x00548238: move $a0, $s1
    FPU_F0 = *(float*)((s0) + 0x14);  // Load float             // 0x0054823c: lwc1 $f0, 0x14($s0)
    *(float*)((s1) + 0xa8) = FPU_F0;  // Store float            // 0x00548240: swc1 $f0, 0xa8($s1)
    v1 = *(int16_t*)((s1) + 0x23e);                             // 0x00548244: lh $v1, 0x23e($s1)
    v1 = v1 | 0x100;                                            // 0x00548248: ori $v1, $v1, 0x100
    *(uint16_t*)((s1) + 0x23e) = v1;                            // 0x0054824c: sh $v1, 0x23e($s1)
label_0x548250:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00548250: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00548254: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00548258: lq $s0, 0($sp)
    return;                                                     // 0x0054825c: jr $ra
    sp = sp + 0x30;                                             // 0x00548260: addiu $sp, $sp, 0x30
}