void func_005b6650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b6650: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x005b6654: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b6658: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b665c: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xc9e) = a1;                             // 0x005b6660: sb $a1, 0xc9e($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005b6664: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x5b66a4;                          // 0x005b6668: beq $v1, $a1, 0x5b66a4
    s0 = a0;                                                    // 0x005b666c: move $s0, $a0
    if (v1 == 0) goto label_0x5b6680;                           // 0x005b6670: beqz $v1, 0x5b6680
    /* nop */                                                   // 0x005b6674: nop 
    goto label_0x5b66e4;                                        // 0x005b6678: b 0x5b66e4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b667c: ld $ra, 0x10($sp)
label_0x5b6680:
    v0 = v1 + 1;                                                // 0x005b6680: addiu $v0, $v1, 1
    a1 = 7;                                                     // 0x005b6684: addiu $a1, $zero, 7
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b6688: mtc1 $zero, $f12
    func_005b9fc0();  // 5b9fc0                                 // 0x005b668c: jal 0x5b9fc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b6690: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005b6694: jal 0x55efb0
    a0 = s0;                                                    // 0x005b6698: move $a0, $s0
    goto label_0x5b66e0;                                        // 0x005b669c: b 0x5b66e0
    /* nop */                                                   // 0x005b66a0: nop 
label_0x5b66a4:
    v0 = 0x3f80 << 16;                                          // 0x005b66a4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b66a8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b66ac: jal 0x55eb00
    /* nop */                                                   // 0x005b66b0: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005b66b4: lwc1 $f1, 0x1e4($s0)
    v1 = 0x41a0 << 16;                                          // 0x005b66b8: lui $v1, 0x41a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005b66bc: mtc1 $v1, $f0
    /* nop */                                                   // 0x005b66c0: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005b66c4: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5b66e0;                          // 0x005b66c8: bc1t 0x5b66e0
    a0 = s0;                                                    // 0x005b66cc: move $a0, $s0
    a1 = 1;                                                     // 0x005b66d0: addiu $a1, $zero, 1
    a2 = 8;                                                     // 0x005b66d4: addiu $a2, $zero, 8
    func_005b9af0();  // 5b9af0                                 // 0x005b66d8: jal 0x5b9af0
    *(uint8_t*)((s0) + 0xc9e) = 0;                              // 0x005b66dc: sb $zero, 0xc9e($s0)
label_0x5b66e0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b66e0: ld $ra, 0x10($sp)
label_0x5b66e4:
    s0 = *(vec128_t*)(sp);                                      // 0x005b66e4: lq $s0, 0($sp)
    return;                                                     // 0x005b66e8: jr $ra
    sp = sp + 0x20;                                             // 0x005b66ec: addiu $sp, $sp, 0x20
}