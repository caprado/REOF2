void func_005a5520() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005a5520: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005a5524: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005a5528: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005a552c: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x005a5530: move $s1, $a0
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x005a5534: swc1 $f21, 4($sp)
    s0 = a2;                                                    // 0x005a5538: move $s0, $a2
    FPU_F21 = FPU_F12;                                          // 0x005a553c: mov.s $f21, $f12
    a2 = 0xff;                                                  // 0x005a5540: addiu $a2, $zero, 0xff
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a5544: mtc1 $zero, $f12
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005a5548: swc1 $f20, 0($sp)
    func_005a5000();  // 5a5000                                 // 0x005a554c: jal 0x5a5000
    FPU_F13 = FPU_F12;                                          // 0x005a5550: mov.s $f13, $f12
    *(uint32_t*)((s1) + 0x4e4) = 0;                             // 0x005a5554: sw $zero, 0x4e4($s1)
    a2 = s0;                                                    // 0x005a5558: move $a2, $s0
    *(uint32_t*)((s1) + 0x4e8) = 0;                             // 0x005a555c: sw $zero, 0x4e8($s1)
    a0 = s1;                                                    // 0x005a5560: move $a0, $s1
    a1 = sp + 0x40;                                             // 0x005a5564: addiu $a1, $sp, 0x40
    func_005a4420();  // 5a4420                                 // 0x005a5568: jal 0x5a4420
    *(uint32_t*)((s1) + 0x4ec) = 0;                             // 0x005a556c: sw $zero, 0x4ec($s1)
    a1 = *(int8_t*)((sp) + 0x40);                               // 0x005a5570: lb $a1, 0x40($sp)
    func_005a46c0();  // 5a46c0                                 // 0x005a5574: jal 0x5a46c0
    a0 = s1;                                                    // 0x005a5578: move $a0, $s1
    s0 = v0;                                                    // 0x005a557c: move $s0, $v0
    if (s0 == 0) goto label_0x5a55fc;                           // 0x005a5580: beqz $s0, 0x5a55fc
    /* nop */                                                   // 0x005a5584: nop 
    a2 = *(int16_t*)((sp) + 0x48);                              // 0x005a5588: lh $a2, 0x48($sp)
    a3 = 1;                                                     // 0x005a558c: addiu $a3, $zero, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a5590: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x005a5594: move $a0, $s1
    a1 = s0;                                                    // 0x005a5598: move $a1, $s0
    func_0055f660();  // 55f660                                 // 0x005a559c: jal 0x55f660
    t0 = a3;                                                    // 0x005a55a0: move $t0, $a3
    a2 = *(int16_t*)((sp) + 0x4a);                              // 0x005a55a4: lh $a2, 0x4a($sp)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a55a8: mtc1 $zero, $f12
    a1 = s0;                                                    // 0x005a55ac: move $a1, $s0
    a0 = s1;                                                    // 0x005a55b0: move $a0, $s1
    a3 = 0;                                                     // 0x005a55b4: move $a3, $zero
    func_0055f660();  // 55f660                                 // 0x005a55b8: jal 0x55f660
    t0 = 1;                                                     // 0x005a55bc: addiu $t0, $zero, 1
    v0 = 0x3f80 << 16;                                          // 0x005a55c0: lui $v0, 0x3f80
    a0 = s1;                                                    // 0x005a55c4: move $a0, $s1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a55c8: mtc1 $v0, $f0
    a1 = 1;                                                     // 0x005a55cc: addiu $a1, $zero, 1
    *(float*)((s1) + 0x1f8) = FPU_F21;  // Store float          // 0x005a55d0: swc1 $f21, 0x1f8($s1)
    FPU_F20 = FPU_F0 - FPU_F21;                                 // 0x005a55d4: sub.s $f20, $f0, $f21
    FPU_F12 = FPU_F21;                                          // 0x005a55d8: mov.s $f12, $f21
    FPU_F13 = FPU_F20;                                          // 0x005a55dc: mov.s $f13, $f20
    func_0055f600();  // 55f600                                 // 0x005a55e0: jal 0x55f600
    *(float*)((s1) + 0x218) = FPU_F21;  // Store float          // 0x005a55e4: swc1 $f21, 0x218($s1)
    a0 = s1;                                                    // 0x005a55e8: move $a0, $s1
    a1 = 0;                                                     // 0x005a55ec: move $a1, $zero
    FPU_F12 = FPU_F21;                                          // 0x005a55f0: mov.s $f12, $f21
    func_0055f600();  // 55f600                                 // 0x005a55f4: jal 0x55f600
    FPU_F13 = FPU_F20;                                          // 0x005a55f8: mov.s $f13, $f20
label_0x5a55fc:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005a55fc: ld $ra, 0x30($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x005a5600: lwc1 $f21, 4($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005a5604: lq $s1, 0x20($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005a5608: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005a560c: lq $s0, 0x10($sp)
    return;                                                     // 0x005a5610: jr $ra
    sp = sp + 0x50;                                             // 0x005a5614: addiu $sp, $sp, 0x50
}