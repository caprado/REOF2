void func_005b8020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005b8020: addiu $sp, $sp, -0x30
    v0 = 0xff;                                                  // 0x005b8024: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b8028: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b802c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x174);                             // 0x005b8030: lbu $v1, 0x174($a0)
    if (v1 == v0) goto label_0x5b8054;                          // 0x005b8034: beq $v1, $v0, 0x5b8054
    s0 = a0;                                                    // 0x005b8038: move $s0, $a0
    FPU_F1 = *(float*)((s0) + 0x170);  // Load float            // 0x005b803c: lwc1 $f1, 0x170($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x005b8040: lwc1 $f0, 0x3c($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005b8044: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5b8054;                          // 0x005b8048: bc1t 0x5b8054
    /* nop */                                                   // 0x005b804c: nop 
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x005b8050: swc1 $f1, 0x3c($s0)
label_0x5b8054:
    FPU_F3 = *(float*)((s0) + 0x38);  // Load float             // 0x005b8054: lwc1 $f3, 0x38($s0)
    v0 = 0x43fa << 16;                                          // 0x005b8058: lui $v0, 0x43fa
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x005b805c: lwc1 $f2, 0x3c($s0)
    a0 = sp + 0x20;                                             // 0x005b8060: addiu $a0, $sp, 0x20
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x005b8064: lwc1 $f1, 0x40($s0)
    a1 = sp + 0x2f;                                             // 0x005b8068: addiu $a1, $sp, 0x2f
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b806c: mtc1 $v0, $f0
    a2 = 0x81;                                                  // 0x005b8070: addiu $a2, $zero, 0x81
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x005b8074: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x005b8078: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005b807c: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)((sp) + 0x24);  // Load float             // 0x005b8080: lwc1 $f1, 0x24($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005b8084: add.s $f0, $f1, $f0
    func_005f2b60();  // 5f2b60                                 // 0x005b8088: jal 0x5f2b60
    *(float*)((sp) + 0x24) = FPU_F0;  // Store float            // 0x005b808c: swc1 $f0, 0x24($sp)
    *(float*)((s0) + 0xd40) = FPU_F0;  // Store float           // 0x005b8090: swc1 $f0, 0xd40($s0)
    v1 = 0x81;                                                  // 0x005b8094: addiu $v1, $zero, 0x81
    a0 = *(uint8_t*)((sp) + 0x2f);                              // 0x005b8098: lbu $a0, 0x2f($sp)
    if (a0 != v1) goto label_0x5b80d0;                          // 0x005b809c: bne $a0, $v1, 0x5b80d0
    /* nop */                                                   // 0x005b80a0: nop 
    FPU_F1 = *(float*)((s0) + 0xd40);  // Load float            // 0x005b80a4: lwc1 $f1, 0xd40($s0)
    FPU_F0 = *(float*)((s0) + 0x48);  // Load float             // 0x005b80a8: lwc1 $f0, 0x48($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005b80ac: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5b80d0;                          // 0x005b80b0: bc1t 0x5b80d0
    /* nop */                                                   // 0x005b80b4: nop 
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x005b80b8: lwc1 $f0, 0x3c($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005b80bc: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x5b80d0;                         // 0x005b80c0: bc1f 0x5b80d0
    a0 = s0;                                                    // 0x005b80c4: move $a0, $s0
    func_005b29c0();  // 5b29c0                                 // 0x005b80c8: jal 0x5b29c0
    a1 = 0;                                                     // 0x005b80cc: move $a1, $zero
label_0x5b80d0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b80d0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b80d4: lq $s0, 0($sp)
    return;                                                     // 0x005b80d8: jr $ra
    sp = sp + 0x30;                                             // 0x005b80dc: addiu $sp, $sp, 0x30
}