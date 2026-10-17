void func_005cbf80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005cbf80: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005cbf84: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005cbf88: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005cbf8c: sq $s2, 0x30($sp)
    s3 = a0;                                                    // 0x005cbf90: move $s3, $a0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005cbf94: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005cbf98: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005cbf9c: swc1 $f20, 0($sp)
    v0 = *(uint16_t*)((a0) + 2);                                // 0x005cbfa0: lhu $v0, 2($a0)
    s1 = g_0024afac;  // Global at 0x0024afac (gp-0x6144)       // 0x005cbfa4: lw $s1, -0x6144($gp)
    if (v0 < 0) goto label_0x5cbfbc;                            // 0x005cbfa8: bltz $v0, 0x5cbfbc
    s2 = a1;                                                    // 0x005cbfac: move $s2, $a1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005cbfb0: mtc1 $v0, $f0
    goto label_0x5cbfd8;                                        // 0x005cbfb4: b 0x5cbfd8
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005cbfb8: cvt.s.w $f20, $f0
label_0x5cbfbc:
    v1 = (unsigned)v0 >> 1;                                     // 0x005cbfbc: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x005cbfc0: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005cbfc4: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005cbfc8: mtc1 $v1, $f0
    /* nop */                                                   // 0x005cbfcc: nop 
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005cbfd0: cvt.s.w $f20, $f0
    FPU_F20 = FPU_F20 + FPU_F20;                                // 0x005cbfd4: add.s $f20, $f20, $f20
label_0x5cbfd8:
    goto label_0x5cc0dc;                                        // 0x005cbfd8: b 0x5cc0dc
    s0 = 0;                                                     // 0x005cbfdc: move $s0, $zero
label_0x5cbfe0:
    v0 = *(int8_t*)(s1);                                        // 0x005cbfe0: lb $v0, 0($s1)
    if (v0 == 0) goto label_0x5cc0d8;                           // 0x005cbfe4: beqz $v0, 0x5cc0d8
    /* nop */                                                   // 0x005cbfe8: nop 
    v0 = *(int8_t*)((s1) + 1);                                  // 0x005cbfec: lb $v0, 1($s1)
    if (v0 == 0) goto label_0x5cc0d8;                           // 0x005cbff0: beqz $v0, 0x5cc0d8
    /* nop */                                                   // 0x005cbff4: nop 
    v0 = *(int32_t*)((s1) + 0xcb0);                             // 0x005cbff8: lw $v0, 0xcb0($s1)
    v0 = v0 & 1;                                                // 0x005cbffc: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x5cc0d8;                           // 0x005cc000: bnez $v0, 0x5cc0d8
    a0 = s1;                                                    // 0x005cc004: move $a0, $s1
    func_006159c0();  // 6159c0                                 // 0x005cc008: jal 0x6159c0
    /* nop */                                                   // 0x005cc00c: nop 
    if (v0 == 0) goto label_0x5cc0d8;                           // 0x005cc010: beqz $v0, 0x5cc0d8
    /* nop */                                                   // 0x005cc014: nop 
    FPU_F3 = *(float*)((s1) + 0x38);  // Load float             // 0x005cc018: lwc1 $f3, 0x38($s1)
    FPU_F2 = *(float*)((s2) + 0x38);  // Load float             // 0x005cc01c: lwc1 $f2, 0x38($s2)
    FPU_F1 = *(float*)((s1) + 0x40);  // Load float             // 0x005cc020: lwc1 $f1, 0x40($s1)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x005cc024: lwc1 $f0, 0x40($s2)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x005cc028: sub.s $f2, $f3, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005cc02c: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x005cc030: mula.s $f2, $f2
    func_003449c0();  // 3449c0                                 // 0x005cc034: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x005cc038: madd.s $f12, $f0, $f0
    v0 = *(uint8_t*)((s3) + 1);                                 // 0x005cc03c: lbu $v0, 1($s3)
    at = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x005cc040: sltiu $at, $v0, 6
    if (at == 0) goto label_0x5cc0d8;                           // 0x005cc044: beqz $at, 0x5cc0d8
    v1 = 0x75 << 16;                                            // 0x005cc048: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x005cc04c: sll $v0, $v0, 2
    v1 = 0x00752120;  // v1 + 0x2120                            // 0x005cc050: addiu $v1, $v1, 0x2120
    v0 = v0 + v1;                                               // 0x005cc054: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005cc058: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005cc05c: jr $v0
    /* nop */                                                   // 0x005cc060: nop 
label_0x5cc064:
    FPU_cond = (FPU_F0 <= FPU_F20);                             // 0x005cc064: c.le.s $f0, $f20
    if (!FPU_cond) goto label_0x5cc0d8;                         // 0x005cc068: bc1f 0x5cc0d8
    /* nop */                                                   // 0x005cc06c: nop 
    goto label_0x5cc0d8;                                        // 0x005cc070: b 0x5cc0d8
    s0 = 1;                                                     // 0x005cc074: addiu $s0, $zero, 1
label_0x5cc078:
    FPU_cond = (FPU_F0 <= FPU_F20);                             // 0x005cc078: c.le.s $f0, $f20
    if (FPU_cond) goto label_0x5cc0d8;                          // 0x005cc07c: bc1t 0x5cc0d8
    /* nop */                                                   // 0x005cc080: nop 
    goto label_0x5cc0d8;                                        // 0x005cc084: b 0x5cc0d8
    s0 = 1;                                                     // 0x005cc088: addiu $s0, $zero, 1
label_0x5cc08c:
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x005cc08c: c.lt.s $f0, $f20
    if (!FPU_cond) goto label_0x5cc0d8;                         // 0x005cc090: bc1f 0x5cc0d8
    /* nop */                                                   // 0x005cc094: nop 
    goto label_0x5cc0d8;                                        // 0x005cc098: b 0x5cc0d8
    s0 = 1;                                                     // 0x005cc09c: addiu $s0, $zero, 1
label_0x5cc0a0:
    FPU_cond = (FPU_F0 <= FPU_F20);                             // 0x005cc0a0: c.le.s $f0, $f20
    if (FPU_cond) goto label_0x5cc0d8;                          // 0x005cc0a4: bc1t 0x5cc0d8
    /* nop */                                                   // 0x005cc0a8: nop 
    goto label_0x5cc0d8;                                        // 0x005cc0ac: b 0x5cc0d8
    s0 = 1;                                                     // 0x005cc0b0: addiu $s0, $zero, 1
label_0x5cc0b4:
    FPU_cond = (FPU_F0 <= FPU_F20);                             // 0x005cc0b4: c.le.s $f0, $f20
    if (!FPU_cond) goto label_0x5cc0d8;                         // 0x005cc0b8: bc1f 0x5cc0d8
    /* nop */                                                   // 0x005cc0bc: nop 
    goto label_0x5cc0d8;                                        // 0x005cc0c0: b 0x5cc0d8
    s0 = 1;                                                     // 0x005cc0c4: addiu $s0, $zero, 1
label_0x5cc0c8:
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x005cc0c8: c.lt.s $f0, $f20
    if (FPU_cond) goto label_0x5cc0d8;                          // 0x005cc0cc: bc1t 0x5cc0d8
    /* nop */                                                   // 0x005cc0d0: nop 
    s0 = 1;                                                     // 0x005cc0d4: addiu $s0, $zero, 1
label_0x5cc0d8:
    s1 = *(int32_t*)((s1) + 0x1c);                              // 0x005cc0d8: lw $s1, 0x1c($s1)
label_0x5cc0dc:
    if (s1 != 0) goto label_0x5cbfe0;                           // 0x005cc0dc: bnez $s1, 0x5cbfe0
    /* nop */                                                   // 0x005cc0e0: nop 
    v0 = *(int32_t*)((s3) + 4);                                 // 0x005cc0e4: lw $v0, 4($s3)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005cc0e8: lwc1 $f20, 0($sp)
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005cc0ec: ld $ra, 0x50($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005cc0f0: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005cc0f4: lq $s1, 0x20($sp)
    v0 = v0 ^ s0;                                               // 0x005cc0f8: xor $v0, $v0, $s0
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005cc0fc: lq $s3, 0x40($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005cc100: lq $s0, 0x10($sp)
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cc104: sltiu $v0, $v0, 1
    return;                                                     // 0x005cc108: jr $ra
    sp = sp + 0x60;                                             // 0x005cc10c: addiu $sp, $sp, 0x60
}