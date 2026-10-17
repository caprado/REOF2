void func_0055b8b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0055b8b0: addiu $sp, $sp, -0x30
    v0 = 2;                                                     // 0x0055b8b4: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055b8b8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055b8bc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055b8c0: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x0055b8c4: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x55b8d8;                          // 0x0055b8c8: beq $v1, $v0, 0x55b8d8
    s0 = a0;                                                    // 0x0055b8cc: move $s0, $a0
    goto label_0x55ba14;                                        // 0x0055b8d0: b 0x55ba14
    v0 = 0;                                                     // 0x0055b8d4: move $v0, $zero
label_0x55b8d8:
    v0 = *(uint8_t*)((s0) + 0xbb4);                             // 0x0055b8d8: lbu $v0, 0xbb4($s0)
    if (v0 == 0) goto label_0x55b98c;                           // 0x0055b8dc: beqz $v0, 0x55b98c
    /* nop */                                                   // 0x0055b8e0: nop 
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0055b8e4: lw $v1, 0xbb8($s0)
    v0 = v1 & 1;                                                // 0x0055b8e8: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x55b8fc;                           // 0x0055b8ec: beqz $v0, 0x55b8fc
    v0 = v1 & 2;                                                // 0x0055b8f0: andi $v0, $v1, 2
    goto label_0x55b918;                                        // 0x0055b8f4: b 0x55b918
    s1 = 4;                                                     // 0x0055b8f8: addiu $s1, $zero, 4
label_0x55b8fc:
    if (v0 == 0) goto label_0x55b90c;                           // 0x0055b8fc: beqz $v0, 0x55b90c
    s1 = 5;                                                     // 0x0055b900: addiu $s1, $zero, 5
    goto label_0x55b91c;                                        // 0x0055b904: b 0x55b91c
    a0 = 1;                                                     // 0x0055b908: addiu $a0, $zero, 1
label_0x55b90c:
    func_005ca990();  // 5ca990                                 // 0x0055b90c: jal 0x5ca990
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x0055b910: lbu $a0, 3($s0)
    s1 = v0;                                                    // 0x0055b914: move $s1, $v0
label_0x55b918:
    a0 = 1;                                                     // 0x0055b918: addiu $a0, $zero, 1
label_0x55b91c:
    func_001ae5c0();  // 1ae5c0                                 // 0x0055b91c: jal 0x1ae5c0
    /* nop */                                                   // 0x0055b920: nop 
    a0 = v0 & 0xffff;                                           // 0x0055b924: andi $a0, $v0, 0xffff
    v1 = 0x64;                                                  // 0x0055b928: addiu $v1, $zero, 0x64
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0055b92c: div $zero, $a0, $v1
    a1 = *(uint8_t*)((s0) + 0xbb1);                             // 0x0055b930: lbu $a1, 0xbb1($s0)
    v0 = s1 << 2;                                               // 0x0055b934: sll $v0, $s1, 2
    a0 = a1 << 1;                                               // 0x0055b938: sll $a0, $a1, 1
    v1 = 0x71 << 16;                                            // 0x0055b93c: lui $v1, 0x71
    a0 = a0 + a1;                                               // 0x0055b940: addu $a0, $a0, $a1
    v1 = 0x00717920;  // v1 + 0x7920                            // 0x0055b944: addiu $v1, $v1, 0x7920
    a0 = a0 << 3;                                               // 0x0055b948: sll $a0, $a0, 3
    v1 = v1 + a0;                                               // 0x0055b94c: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x0055b950: addu $v0, $v0, $v1
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0055b954: lwc1 $f0, 0($v0)
    v0 = hi;                                                    // 0x0055b958: mfhi $v0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0055b95c: mtc1 $v0, $f1
    /* nop */                                                   // 0x0055b960: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0055b964: cvt.s.w $f1, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0055b968: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x55b980;                         // 0x0055b96c: bc1f 0x55b980
    /* nop */                                                   // 0x0055b970: nop 
    v0 = 3;                                                     // 0x0055b974: addiu $v0, $zero, 3
    goto label_0x55ba10;                                        // 0x0055b978: b 0x55ba10
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055b97c: sb $v0, 0xa($s0)
label_0x55b980:
    v0 = 4;                                                     // 0x0055b980: addiu $v0, $zero, 4
    goto label_0x55ba10;                                        // 0x0055b984: b 0x55ba10
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055b988: sb $v0, 0xa($s0)
label_0x55b98c:
    FPU_F2 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0055b98c: lwc1 $f2, 0x1e4($s0)
    v0 = 0x4302 << 16;                                          // 0x0055b990: lui $v0, 0x4302
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0055b994: mtc1 $v0, $f1
    /* nop */                                                   // 0x0055b998: nop 
    FPU_cond = (FPU_F2 < FPU_F1);                               // 0x0055b99c: c.lt.s $f2, $f1
    if (!FPU_cond) goto label_0x55ba10;                         // 0x0055b9a0: bc1f 0x55ba10
    /* nop */                                                   // 0x0055b9a4: nop 
    v0 = *(int32_t*)((s0) + 0xf88);                             // 0x0055b9a8: lw $v0, 0xf88($s0)
    v0 = v0 & 0x20;                                             // 0x0055b9ac: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x55ba10;                           // 0x0055b9b0: beqz $v0, 0x55ba10
    v0 = 0x42f0 << 16;                                          // 0x0055b9b4: lui $v0, 0x42f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055b9b8: mtc1 $v0, $f0
    /* nop */                                                   // 0x0055b9bc: nop 
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x0055b9c0: c.lt.s $f2, $f0
    if (FPU_cond) goto label_0x55b9f0;                          // 0x0055b9c4: bc1t 0x55b9f0
    /* nop */                                                   // 0x0055b9c8: nop 
    FPU_cond = (FPU_F2 < FPU_F1);                               // 0x0055b9cc: c.lt.s $f2, $f1
    if (!FPU_cond) goto label_0x55b9f4;                         // 0x0055b9d0: bc1f 0x55b9f4
    v0 = 4;                                                     // 0x0055b9d4: addiu $v0, $zero, 4
    v0 = 3;                                                     // 0x0055b9d8: addiu $v0, $zero, 3
    a1 = 1;                                                     // 0x0055b9dc: addiu $a1, $zero, 1
    func_0065d140();  // 65d140                                 // 0x0055b9e0: jal 0x65d140
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055b9e4: sb $v0, 0xa($s0)
    goto label_0x55ba08;                                        // 0x0055b9e8: b 0x55ba08
    v0 = 1;                                                     // 0x0055b9ec: addiu $v0, $zero, 1
label_0x55b9f0:
    v0 = 4;                                                     // 0x0055b9f0: addiu $v0, $zero, 4
label_0x55b9f4:
    a0 = s0;                                                    // 0x0055b9f4: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055b9f8: sb $v0, 0xa($s0)
    func_0065d140();  // 65d140                                 // 0x0055b9fc: jal 0x65d140
    a1 = 1;                                                     // 0x0055ba00: addiu $a1, $zero, 1
    v0 = 1;                                                     // 0x0055ba04: addiu $v0, $zero, 1
label_0x55ba08:
    goto label_0x55ba18;                                        // 0x0055ba08: b 0x55ba18
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055ba0c: ld $ra, 0x20($sp)
label_0x55ba10:
    v0 = 0;                                                     // 0x0055ba10: move $v0, $zero
label_0x55ba14:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055ba14: ld $ra, 0x20($sp)
label_0x55ba18:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055ba18: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055ba1c: lq $s0, 0($sp)
    return;                                                     // 0x0055ba20: jr $ra
    sp = sp + 0x30;                                             // 0x0055ba24: addiu $sp, $sp, 0x30
}