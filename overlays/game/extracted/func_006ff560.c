void func_006ff560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint16_t*)((a0) + 0x1f2);                            // 0x006ff560: lhu $v1, 0x1f2($a0)
    v0 = 0xd3;                                                  // 0x006ff564: addiu $v0, $zero, 0xd3
    if (v1 == v0) goto label_0x6ff5b4;                          // 0x006ff568: beq $v1, $v0, 0x6ff5b4
    v0 = 0x82;                                                  // 0x006ff56c: addiu $v0, $zero, 0x82
    if (v1 == v0) goto label_0x6ff580;                          // 0x006ff570: beq $v1, $v0, 0x6ff580
    /* nop */                                                   // 0x006ff574: nop 
    goto label_0x6ff5f0;                                        // 0x006ff578: b 0x6ff5f0
    v0 = 0;                                                     // 0x006ff57c: move $v0, $zero
label_0x6ff580:
    FPU_F1 = *(float*)((a0) + 0x1e4);  // Load float            // 0x006ff580: lwc1 $f1, 0x1e4($a0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006ff584: mtc1 $zero, $f0
    /* nop */                                                   // 0x006ff588: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006ff58c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6ff5ec;                          // 0x006ff590: bc1t 0x6ff5ec
    v0 = 0x41e0 << 16;                                          // 0x006ff594: lui $v0, 0x41e0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006ff598: mtc1 $v0, $f0
    /* nop */                                                   // 0x006ff59c: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006ff5a0: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6ff5ec;                         // 0x006ff5a4: bc1f 0x6ff5ec
    /* nop */                                                   // 0x006ff5a8: nop 
    goto label_0x6ff5f0;                                        // 0x006ff5ac: b 0x6ff5f0
    v0 = 1;                                                     // 0x006ff5b0: addiu $v0, $zero, 1
label_0x6ff5b4:
    FPU_F1 = *(float*)((a0) + 0x1e4);  // Load float            // 0x006ff5b4: lwc1 $f1, 0x1e4($a0)
    v0 = 0x4316 << 16;                                          // 0x006ff5b8: lui $v0, 0x4316
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006ff5bc: mtc1 $v0, $f0
    /* nop */                                                   // 0x006ff5c0: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006ff5c4: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6ff5ec;                          // 0x006ff5c8: bc1t 0x6ff5ec
    v0 = 0x4328 << 16;                                          // 0x006ff5cc: lui $v0, 0x4328
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006ff5d0: mtc1 $v0, $f0
    /* nop */                                                   // 0x006ff5d4: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006ff5d8: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6ff5ec;                         // 0x006ff5dc: bc1f 0x6ff5ec
    /* nop */                                                   // 0x006ff5e0: nop 
    goto label_0x6ff5f0;                                        // 0x006ff5e4: b 0x6ff5f0
    v0 = 1;                                                     // 0x006ff5e8: addiu $v0, $zero, 1
label_0x6ff5ec:
    v0 = 0;                                                     // 0x006ff5ec: move $v0, $zero
label_0x6ff5f0:
    return;                                                     // 0x006ff5f0: jr $ra
}