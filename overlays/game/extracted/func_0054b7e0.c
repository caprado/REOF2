/** @category game/physics @status complete @author caprado */
void func_0054b7e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x0054b7e0: addiu $sp, $sp, -0xc0
    v0 = 0xff;                                                  // 0x0054b7e4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x0054b7e8: sd $ra, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x0054b7ec: sq $fp, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x0054b7f0: sq $s7, 0x80($sp)
    fp = a2;                                                    // 0x0054b7f4: move $fp, $a2
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x0054b7f8: sq $s6, 0x70($sp)
    s7 = a0;                                                    // 0x0054b7fc: move $s7, $a0
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x0054b800: sq $s5, 0x60($sp)
    s6 = t1;                                                    // 0x0054b804: move $s6, $t1
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x0054b808: sq $s4, 0x50($sp)
    s5 = a1;                                                    // 0x0054b80c: move $s5, $a1
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0054b810: sq $s3, 0x40($sp)
    s4 = a3;                                                    // 0x0054b814: move $s4, $a3
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0054b818: sq $s2, 0x30($sp)
    s3 = t0;                                                    // 0x0054b81c: move $s3, $t0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0054b820: sq $s1, 0x20($sp)
    s2 = 0;                                                     // 0x0054b824: move $s2, $zero
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0054b828: sq $s0, 0x10($sp)
    s1 = 0;                                                     // 0x0054b82c: move $s1, $zero
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0054b830: swc1 $f20, 0($sp)
    FPU_F20 = 0;  // move to FPU (bit copy)                     // 0x0054b834: mtc1 $zero, $f20
    goto label_0x54b9a0;                                        // 0x0054b838: b 0x54b9a0
    *(uint8_t*)(t1) = v0;                                       // 0x0054b83c: sb $v0, 0($t1)
label_0x54b840:
    a0 = s0;                                                    // 0x0054b840: move $a0, $s0
    *(uint8_t*)((sp) + 0xbf) = v0;                              // 0x0054b844: sb $v0, 0xbf($sp)
    a1 = s5;                                                    // 0x0054b848: move $a1, $s5
    a2 = fp;                                                    // 0x0054b84c: move $a2, $fp
    a3 = sp + 0xb0;                                             // 0x0054b850: addiu $a3, $sp, 0xb0
    func_00549380();  // 549380                                 // 0x0054b854: jal 0x549380
    t0 = sp + 0xbf;                                             // 0x0054b858: addiu $t0, $sp, 0xbf
    if (v0 == 0) goto label_0x54b99c;                           // 0x0054b85c: beqz $v0, 0x54b99c
    /* nop */                                                   // 0x0054b860: nop 
    if (s1 == 0) goto label_0x54b908;                           // 0x0054b864: beqz $s1, 0x54b908
    a0 = s5;                                                    // 0x0054b868: move $a0, $s5
    func_00191ac0();  // 191ac0                                 // 0x0054b86c: jal 0x191ac0
    a1 = sp + 0xb0;                                             // 0x0054b870: addiu $a1, $sp, 0xb0
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x0054b874: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x54b998;                          // 0x0054b878: bc1t 0x54b998
    /* nop */                                                   // 0x0054b87c: nop 
    v0 = *(uint8_t*)((sp) + 0xbf);                              // 0x0054b880: lbu $v0, 0xbf($sp)
    if (v0 == 0) goto label_0x54b8c0;                           // 0x0054b884: beqz $v0, 0x54b8c0
    /* nop */                                                   // 0x0054b888: nop 
    FPU_F1 = *(float*)((s0) + 0x28);  // Load float             // 0x0054b88c: lwc1 $f1, 0x28($s0)
    v0 = 0xbf80 << 16;                                          // 0x0054b890: lui $v0, 0xbf80
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0054b894: mtc1 $v0, $f2
    /* nop */                                                   // 0x0054b898: nop 
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x0054b89c: mul.s $f1, $f2, $f1
    *(float*)(s3) = FPU_F1;  // Store float                     // 0x0054b8a0: swc1 $f1, 0($s3)
    FPU_F1 = *(float*)((s0) + 0x2c);  // Load float             // 0x0054b8a4: lwc1 $f1, 0x2c($s0)
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x0054b8a8: mul.s $f1, $f2, $f1
    *(float*)((s3) + 4) = FPU_F1;  // Store float               // 0x0054b8ac: swc1 $f1, 4($s3)
    FPU_F1 = *(float*)((s0) + 0x30);  // Load float             // 0x0054b8b0: lwc1 $f1, 0x30($s0)
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x0054b8b4: mul.s $f1, $f2, $f1
    goto label_0x54b8d8;                                        // 0x0054b8b8: b 0x54b8d8
    *(float*)((s3) + 8) = FPU_F1;  // Store float               // 0x0054b8bc: swc1 $f1, 8($s3)
label_0x54b8c0:
    FPU_F1 = *(float*)((s0) + 0x28);  // Load float             // 0x0054b8c0: lwc1 $f1, 0x28($s0)
    *(float*)(s3) = FPU_F1;  // Store float                     // 0x0054b8c4: swc1 $f1, 0($s3)
    FPU_F1 = *(float*)((s0) + 0x2c);  // Load float             // 0x0054b8c8: lwc1 $f1, 0x2c($s0)
    *(float*)((s3) + 4) = FPU_F1;  // Store float               // 0x0054b8cc: swc1 $f1, 4($s3)
    FPU_F1 = *(float*)((s0) + 0x30);  // Load float             // 0x0054b8d0: lwc1 $f1, 0x30($s0)
    *(float*)((s3) + 8) = FPU_F1;  // Store float               // 0x0054b8d4: swc1 $f1, 8($s3)
label_0x54b8d8:
    FPU_F20 = FPU_F0;                                           // 0x0054b8d8: mov.s $f20, $f0
    v0 = sp + 0xb4;                                             // 0x0054b8dc: addiu $v0, $sp, 0xb4
    FPU_F0 = *(float*)((sp) + 0xb0);  // Load float             // 0x0054b8e0: lwc1 $f0, 0xb0($sp)
    *(float*)(s4) = FPU_F0;  // Store float                     // 0x0054b8e4: swc1 $f0, 0($s4)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0054b8e8: lwc1 $f0, 0($v0)
    *(float*)((s4) + 4) = FPU_F0;  // Store float               // 0x0054b8ec: swc1 $f0, 4($s4)
    v0 = sp + 0xb8;                                             // 0x0054b8f0: addiu $v0, $sp, 0xb8
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0054b8f4: lwc1 $f0, 0($v0)
    *(float*)((s4) + 8) = FPU_F0;  // Store float               // 0x0054b8f8: swc1 $f0, 8($s4)
    v0 = *(int32_t*)(s0);                                       // 0x0054b8fc: lw $v0, 0($s0)
    goto label_0x54b998;                                        // 0x0054b900: b 0x54b998
    *(uint8_t*)(s6) = v0;                                       // 0x0054b904: sb $v0, 0($s6)
label_0x54b908:
    v0 = *(uint8_t*)((sp) + 0xbf);                              // 0x0054b908: lbu $v0, 0xbf($sp)
    if (v0 == 0) goto label_0x54b948;                           // 0x0054b90c: beqz $v0, 0x54b948
    /* nop */                                                   // 0x0054b910: nop 
    FPU_F0 = *(float*)((s0) + 0x28);  // Load float             // 0x0054b914: lwc1 $f0, 0x28($s0)
    v0 = 0xbf80 << 16;                                          // 0x0054b918: lui $v0, 0xbf80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0054b91c: mtc1 $v0, $f1
    /* nop */                                                   // 0x0054b920: nop 
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0054b924: mul.s $f0, $f1, $f0
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x0054b928: swc1 $f0, 0($s3)
    FPU_F0 = *(float*)((s0) + 0x2c);  // Load float             // 0x0054b92c: lwc1 $f0, 0x2c($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0054b930: mul.s $f0, $f1, $f0
    *(float*)((s3) + 4) = FPU_F0;  // Store float               // 0x0054b934: swc1 $f0, 4($s3)
    FPU_F0 = *(float*)((s0) + 0x30);  // Load float             // 0x0054b938: lwc1 $f0, 0x30($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0054b93c: mul.s $f0, $f1, $f0
    goto label_0x54b960;                                        // 0x0054b940: b 0x54b960
    *(float*)((s3) + 8) = FPU_F0;  // Store float               // 0x0054b944: swc1 $f0, 8($s3)
label_0x54b948:
    FPU_F0 = *(float*)((s0) + 0x28);  // Load float             // 0x0054b948: lwc1 $f0, 0x28($s0)
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x0054b94c: swc1 $f0, 0($s3)
    FPU_F0 = *(float*)((s0) + 0x2c);  // Load float             // 0x0054b950: lwc1 $f0, 0x2c($s0)
    *(float*)((s3) + 4) = FPU_F0;  // Store float               // 0x0054b954: swc1 $f0, 4($s3)
    FPU_F0 = *(float*)((s0) + 0x30);  // Load float             // 0x0054b958: lwc1 $f0, 0x30($s0)
    *(float*)((s3) + 8) = FPU_F0;  // Store float               // 0x0054b95c: swc1 $f0, 8($s3)
label_0x54b960:
    FPU_F0 = *(float*)((sp) + 0xb0);  // Load float             // 0x0054b960: lwc1 $f0, 0xb0($sp)
    v0 = sp + 0xb4;                                             // 0x0054b964: addiu $v0, $sp, 0xb4
    a0 = s5;                                                    // 0x0054b968: move $a0, $s5
    a1 = s4;                                                    // 0x0054b96c: move $a1, $s4
    *(float*)(s4) = FPU_F0;  // Store float                     // 0x0054b970: swc1 $f0, 0($s4)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0054b974: lwc1 $f0, 0($v0)
    *(float*)((s4) + 4) = FPU_F0;  // Store float               // 0x0054b978: swc1 $f0, 4($s4)
    v0 = sp + 0xb8;                                             // 0x0054b97c: addiu $v0, $sp, 0xb8
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0054b980: lwc1 $f0, 0($v0)
    func_00191ac0();  // 191ac0                                 // 0x0054b984: jal 0x191ac0
    *(float*)((s4) + 8) = FPU_F0;  // Store float               // 0x0054b988: swc1 $f0, 8($s4)
    v0 = *(int32_t*)(s0);                                       // 0x0054b98c: lw $v0, 0($s0)
    FPU_F20 = FPU_F0;                                           // 0x0054b990: mov.s $f20, $f0
    *(uint8_t*)(s6) = v0;                                       // 0x0054b994: sb $v0, 0($s6)
label_0x54b998:
    s1 = s1 + 1;                                                // 0x0054b998: addiu $s1, $s1, 1
label_0x54b99c:
    s2 = s2 + 1;                                                // 0x0054b99c: addiu $s2, $s2, 1
label_0x54b9a0:
    v1 = s2 << 2;                                               // 0x0054b9a0: sll $v1, $s2, 2
    v0 = -1;                                                    // 0x0054b9a4: addiu $v0, $zero, -1
    v1 = s7 + v1;                                               // 0x0054b9a8: addu $v1, $s7, $v1
    s0 = *(int32_t*)(v1);                                       // 0x0054b9ac: lw $s0, 0($v1)
    if (s0 != v0) goto label_0x54b840;                          // 0x0054b9b0: bne $s0, $v0, 0x54b840
    v0 = 1;                                                     // 0x0054b9b4: addiu $v0, $zero, 1
    v0 = s1;                                                    // 0x0054b9b8: move $v0, $s1
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x0054b9bc: ld $ra, 0xa0($sp)
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x0054b9c0: lq $fp, 0x90($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0054b9c4: lwc1 $f20, 0($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x0054b9c8: lq $s7, 0x80($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x0054b9cc: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x0054b9d0: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x0054b9d4: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0054b9d8: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0054b9dc: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0054b9e0: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0054b9e4: lq $s0, 0x10($sp)
    return;                                                     // 0x0054b9e8: jr $ra
    sp = sp + 0xc0;                                             // 0x0054b9ec: addiu $sp, $sp, 0xc0
}