void func_006f5440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f5440: addiu $sp, $sp, -0x30
    v0 = 0xff;                                                  // 0x006f5444: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f5448: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f544c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x174);                             // 0x006f5450: lbu $v1, 0x174($a0)
    if (v1 == v0) goto label_0x6f5474;                          // 0x006f5454: beq $v1, $v0, 0x6f5474
    s0 = a0;                                                    // 0x006f5458: move $s0, $a0
    FPU_F1 = *(float*)((s0) + 0x170);  // Load float            // 0x006f545c: lwc1 $f1, 0x170($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006f5460: lwc1 $f0, 0x3c($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006f5464: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6f5474;                          // 0x006f5468: bc1t 0x6f5474
    /* nop */                                                   // 0x006f546c: nop 
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x006f5470: swc1 $f1, 0x3c($s0)
label_0x6f5474:
    FPU_F3 = *(float*)((s0) + 0x38);  // Load float             // 0x006f5474: lwc1 $f3, 0x38($s0)
    v0 = 0x43fa << 16;                                          // 0x006f5478: lui $v0, 0x43fa
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x006f547c: lwc1 $f2, 0x3c($s0)
    a0 = sp + 0x20;                                             // 0x006f5480: addiu $a0, $sp, 0x20
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x006f5484: lwc1 $f1, 0x40($s0)
    a1 = sp + 0x2f;                                             // 0x006f5488: addiu $a1, $sp, 0x2f
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006f548c: mtc1 $v0, $f0
    a2 = 0x81;                                                  // 0x006f5490: addiu $a2, $zero, 0x81
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x006f5494: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x006f5498: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x006f549c: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)((sp) + 0x24);  // Load float             // 0x006f54a0: lwc1 $f1, 0x24($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006f54a4: add.s $f0, $f1, $f0
    func_005f2b60();  // 5f2b60                                 // 0x006f54a8: jal 0x5f2b60
    *(float*)((sp) + 0x24) = FPU_F0;  // Store float            // 0x006f54ac: swc1 $f0, 0x24($sp)
    *(float*)((s0) + 0xd40) = FPU_F0;  // Store float           // 0x006f54b0: swc1 $f0, 0xd40($s0)
    v1 = 0x81;                                                  // 0x006f54b4: addiu $v1, $zero, 0x81
    a0 = *(uint8_t*)((sp) + 0x2f);                              // 0x006f54b8: lbu $a0, 0x2f($sp)
    if (a0 != v1) goto label_0x6f54f0;                          // 0x006f54bc: bne $a0, $v1, 0x6f54f0
    /* nop */                                                   // 0x006f54c0: nop 
    FPU_F1 = *(float*)((s0) + 0xd40);  // Load float            // 0x006f54c4: lwc1 $f1, 0xd40($s0)
    FPU_F0 = *(float*)((s0) + 0x48);  // Load float             // 0x006f54c8: lwc1 $f0, 0x48($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006f54cc: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x6f54f0;                          // 0x006f54d0: bc1t 0x6f54f0
    /* nop */                                                   // 0x006f54d4: nop 
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006f54d8: lwc1 $f0, 0x3c($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006f54dc: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x6f54f0;                         // 0x006f54e0: bc1f 0x6f54f0
    a0 = s0;                                                    // 0x006f54e4: move $a0, $s0
    func_005b29c0();  // 5b29c0                                 // 0x006f54e8: jal 0x5b29c0
    a1 = 0;                                                     // 0x006f54ec: move $a1, $zero
label_0x6f54f0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f54f0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f54f4: lq $s0, 0($sp)
    return;                                                     // 0x006f54f8: jr $ra
    sp = sp + 0x30;                                             // 0x006f54fc: addiu $sp, $sp, 0x30
}