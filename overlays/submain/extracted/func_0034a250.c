void func_0034a250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0034a250: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0034a254: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0034a258: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0034a25c: move $s0, $a0
    func_0018fba0();  // 18fba0                                 // 0x0034a260: jal 0x18fba0
    a0 = sp + 0x30;                                             // 0x0034a264: addiu $a0, $sp, 0x30
    a1 = sp + 0x30;                                             // 0x0034a268: addiu $a1, $sp, 0x30
    func_001aefd0();  // 1aefd0                                 // 0x0034a26c: jal 0x1aefd0
    a0 = 0x1a;                                                  // 0x0034a270: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x0034a274: move $a1, $s0
    func_00191df0();  // 191df0                                 // 0x0034a278: jal 0x191df0
    a0 = sp + 0x20;                                             // 0x0034a27c: addiu $a0, $sp, 0x20
    FPU_F2 = *(float*)((sp) + 0x20);  // Load float             // 0x0034a280: lwc1 $f2, 0x20($sp)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x0034a284: mtc1 $zero, $f1
    /* nop */                                                   // 0x0034a288: nop 
    FPU_cond = (FPU_F2 < FPU_F1);                               // 0x0034a28c: c.lt.s $f2, $f1
    if (FPU_cond) goto label_0x34a2b4;                          // 0x0034a290: bc1t 0x34a2b4
    v0 = 0;                                                     // 0x0034a294: move $v0, $zero
    v0 = 0x4420 << 16;                                          // 0x0034a298: lui $v0, 0x4420
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0034a29c: mtc1 $v0, $f0
    /* nop */                                                   // 0x0034a2a0: nop 
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x0034a2a4: c.le.s $f2, $f0
    if (FPU_cond) goto label_0x34a2bc;                          // 0x0034a2a8: bc1t 0x34a2bc
    /* nop */                                                   // 0x0034a2ac: nop 
    v0 = 0;                                                     // 0x0034a2b0: move $v0, $zero
label_0x34a2b4:
    goto label_0x34a320;                                        // 0x0034a2b4: b 0x34a320
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0034a2b8: ld $ra, 0x10($sp)
label_0x34a2bc:
    FPU_F2 = *(float*)((sp) + 0x24);  // Load float             // 0x0034a2bc: lwc1 $f2, 0x24($sp)
    FPU_cond = (FPU_F2 < FPU_F1);                               // 0x0034a2c0: c.lt.s $f2, $f1
    if (FPU_cond) goto label_0x34a2e8;                          // 0x0034a2c4: bc1t 0x34a2e8
    v0 = 0;                                                     // 0x0034a2c8: move $v0, $zero
    v0 = 0x43e0 << 16;                                          // 0x0034a2cc: lui $v0, 0x43e0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0034a2d0: mtc1 $v0, $f0
    /* nop */                                                   // 0x0034a2d4: nop 
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x0034a2d8: c.le.s $f2, $f0
    if (FPU_cond) goto label_0x34a2f0;                          // 0x0034a2dc: bc1t 0x34a2f0
    /* nop */                                                   // 0x0034a2e0: nop 
    v0 = 0;                                                     // 0x0034a2e4: move $v0, $zero
label_0x34a2e8:
    goto label_0x34a31c;                                        // 0x0034a2e8: b 0x34a31c
    /* nop */                                                   // 0x0034a2ec: nop 
label_0x34a2f0:
    FPU_F2 = *(float*)((sp) + 0x28);  // Load float             // 0x0034a2f0: lwc1 $f2, 0x28($sp)
    FPU_cond = (FPU_F2 < FPU_F1);                               // 0x0034a2f4: c.lt.s $f2, $f1
    if (FPU_cond) goto label_0x34a31c;                          // 0x0034a2f8: bc1t 0x34a31c
    v0 = 0;                                                     // 0x0034a2fc: move $v0, $zero
    v0 = 0x3f80 << 16;                                          // 0x0034a300: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0034a304: mtc1 $v0, $f0
    /* nop */                                                   // 0x0034a308: nop 
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x0034a30c: c.le.s $f2, $f0
    if (FPU_cond) goto label_0x34a31c;                          // 0x0034a310: bc1t 0x34a31c
    v0 = 1;                                                     // 0x0034a314: addiu $v0, $zero, 1
    v0 = 0;                                                     // 0x0034a318: move $v0, $zero
label_0x34a31c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0034a31c: ld $ra, 0x10($sp)
label_0x34a320:
    s0 = *(vec128_t*)(sp);                                      // 0x0034a320: lq $s0, 0($sp)
    return;                                                     // 0x0034a324: jr $ra
    sp = sp + 0x70;                                             // 0x0034a328: addiu $sp, $sp, 0x70
}