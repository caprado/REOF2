void func_005b0270() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005b0270: addiu $sp, $sp, -0x50
    v0 = 0xc;                                                   // 0x005b0274: addiu $v0, $zero, 0xc
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005b0278: sd $ra, 0x30($sp)
    v1 = sp + 0x40;                                             // 0x005b027c: addiu $v1, $sp, 0x40
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005b0280: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b0284: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b0288: sq $s0, 0($sp)
    if (v1 == 0) goto label_0x5b02b0;                           // 0x005b028c: beqz $v1, 0x5b02b0
    s0 = a0;                                                    // 0x005b0290: move $s0, $a0
label_0x5b0294:
    *(uint8_t*)(v1) = 0;                                        // 0x005b0294: sb $zero, 0($v1)
    v0 = v0 + -1;                                               // 0x005b0298: addiu $v0, $v0, -1
    v1 = v1 + 1;                                                // 0x005b029c: addiu $v1, $v1, 1
    /* nop */                                                   // 0x005b02a0: nop 
    /* nop */                                                   // 0x005b02a4: nop 
    if (v0 != 0) goto label_0x5b0294;                           // 0x005b02a8: bnez $v0, 0x5b0294
    /* nop */                                                   // 0x005b02ac: nop 
label_0x5b02b0:
    v0 = 1 << 16;                                               // 0x005b02b0: lui $v0, 1
    t2 = 0x63 << 16;                                            // 0x005b02b4: lui $t2, 0x63
    a0 = s0 + 0x50;                                             // 0x005b02b8: addiu $a0, $s0, 0x50
    a1 = sp + 0x40;                                             // 0x005b02bc: addiu $a1, $sp, 0x40
    a2 = 0;                                                     // 0x005b02c0: move $a2, $zero
    a3 = 0x83;                                                  // 0x005b02c4: addiu $a3, $zero, 0x83
    t0 = 0;                                                     // 0x005b02c8: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b02cc: ori $t1, $v0, 0xa193
    func_00627180();  // 627180                                 // 0x005b02d0: jal 0x627180
    t2 = 0x00628720;  // t2 + -0x78e0                           // 0x005b02d4: addiu $t2, $t2, -0x78e0
    s2 = v0;                                                    // 0x005b02d8: move $s2, $v0
    if (s2 == 0) goto label_0x5b0354;                           // 0x005b02dc: beqz $s2, 0x5b0354
    a0 = s2 + 0x50;                                             // 0x005b02e0: addiu $a0, $s2, 0x50
    func_0018fba0();  // 18fba0                                 // 0x005b02e4: jal 0x18fba0
    /* nop */                                                   // 0x005b02e8: nop 
    a0 = 0 | 0xc000;                                            // 0x005b02ec: ori $a0, $zero, 0xc000
    a1 = 0;                                                     // 0x005b02f0: move $a1, $zero
    a2 = 0;                                                     // 0x005b02f4: move $a2, $zero
    func_00343210();  // 343210                                 // 0x005b02f8: jal 0x343210
    a3 = s2 + 0x50;                                             // 0x005b02fc: addiu $a3, $s2, 0x50
    a0 = s2 + 0x50;                                             // 0x005b0300: addiu $a0, $s2, 0x50
    func_00191190();  // 191190                                 // 0x005b0304: jal 0x191190
    a1 = s0 + 0x50;                                             // 0x005b0308: addiu $a1, $s0, 0x50
    s1 = sp + 0x44;                                             // 0x005b030c: addiu $s1, $sp, 0x44
    v0 = 0x4316 << 16;                                          // 0x005b0310: lui $v0, 0x4316
    *(uint32_t*)(s1) = v0;                                      // 0x005b0314: sw $v0, 0($s1)
    a0 = sp + 0x40;                                             // 0x005b0318: addiu $a0, $sp, 0x40
    func_001917f0();  // 1917f0                                 // 0x005b031c: jal 0x1917f0
    a1 = s0 + 0x50;                                             // 0x005b0320: addiu $a1, $s0, 0x50
    FPU_F1 = *(float*)((s0) + 0x80);  // Load float             // 0x005b0324: lwc1 $f1, 0x80($s0)
    FPU_F0 = *(float*)((sp) + 0x40);  // Load float             // 0x005b0328: lwc1 $f0, 0x40($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005b032c: add.s $f0, $f1, $f0
    *(float*)((s2) + 0x80) = FPU_F0;  // Store float            // 0x005b0330: swc1 $f0, 0x80($s2)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x005b0334: lwc1 $f0, 0($s1)
    FPU_F1 = *(float*)((s0) + 0x84);  // Load float             // 0x005b0338: lwc1 $f1, 0x84($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005b033c: add.s $f0, $f1, $f0
    *(float*)((s2) + 0x84) = FPU_F0;  // Store float            // 0x005b0340: swc1 $f0, 0x84($s2)
    FPU_F1 = *(float*)((s0) + 0x88);  // Load float             // 0x005b0344: lwc1 $f1, 0x88($s0)
    FPU_F0 = *(float*)((sp) + 0x48);  // Load float             // 0x005b0348: lwc1 $f0, 0x48($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005b034c: add.s $f0, $f1, $f0
    *(float*)((s2) + 0x88) = FPU_F0;  // Store float            // 0x005b0350: swc1 $f0, 0x88($s2)
label_0x5b0354:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005b0354: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005b0358: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b035c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b0360: lq $s0, 0($sp)
    return;                                                     // 0x005b0364: jr $ra
    sp = sp + 0x50;                                             // 0x005b0368: addiu $sp, $sp, 0x50
}