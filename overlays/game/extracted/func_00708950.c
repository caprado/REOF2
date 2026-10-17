void func_00708950() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00708950: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00708954: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00708958: sq $s0, 0($sp)
    v0 = g_0024b2ec;  // Global at 0x0024b2ec (gp-0x5e04)       // 0x0070895c: lw $v0, -0x5e04($gp)
    if (v0 != 0) goto label_0x708970;                           // 0x00708960: bnez $v0, 0x708970
    s0 = a0;                                                    // 0x00708964: move $s0, $a0
    goto label_0x708a00;                                        // 0x00708968: b 0x708a00
    v0 = -1;                                                    // 0x0070896c: addiu $v0, $zero, -1
label_0x708970:
    FPU_F0 = *(float*)((s0) + 0xbec);  // Load float            // 0x00708970: lwc1 $f0, 0xbec($s0)
    v0 = 0x43fa << 16;                                          // 0x00708974: lui $v0, 0x43fa
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00708978: mtc1 $v0, $f12
    /* nop */                                                   // 0x0070897c: nop 
    FPU_cond = (FPU_F0 < FPU_F12);                              // 0x00708980: c.lt.s $f0, $f12
    if (FPU_cond) goto label_0x708994;                          // 0x00708984: bc1t 0x708994
    v0 = -1;                                                    // 0x00708988: addiu $v0, $zero, -1
    goto label_0x708a04;                                        // 0x0070898c: b 0x708a04
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00708990: ld $ra, 0x10($sp)
label_0x708994:
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00708994: lh $v1, 0x92($s0)
    v0 = -0x8000;                                               // 0x00708998: addiu $v0, $zero, -0x8000
    a2 = 0x1554;                                                // 0x0070899c: addiu $a2, $zero, 0x1554
    a3 = 0xe;                                                   // 0x007089a0: addiu $a3, $zero, 0xe
    v0 = v1 ^ v0;                                               // 0x007089a4: xor $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x007089a8: sh $v0, 0x92($s0)
    a1 = g_0024b2ec;  // Global at 0x0024b2ec (gp-0x5e04)       // 0x007089ac: lw $a1, -0x5e04($gp)
    FPU_F2 = *(float*)((a1) + 0x38);  // Load float             // 0x007089b0: lwc1 $f2, 0x38($a1)
    FPU_F1 = *(float*)((a1) + 0x3c);  // Load float             // 0x007089b4: lwc1 $f1, 0x3c($a1)
    FPU_F0 = *(float*)((a1) + 0x40);  // Load float             // 0x007089b8: lwc1 $f0, 0x40($a1)
    *(float*)((s0) + 0xc60) = FPU_F2;  // Store float           // 0x007089bc: swc1 $f2, 0xc60($s0)
    *(float*)((s0) + 0xc64) = FPU_F1;  // Store float           // 0x007089c0: swc1 $f1, 0xc64($s0)
    func_00611690();  // 611690                                 // 0x007089c4: jal 0x611690
    *(float*)((s0) + 0xc68) = FPU_F0;  // Store float           // 0x007089c8: swc1 $f0, 0xc68($s0)
    if (v0 == 0) goto label_0x7089ec;                           // 0x007089cc: beqz $v0, 0x7089ec
    /* nop */                                                   // 0x007089d0: nop 
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x007089d4: lh $a0, 0x92($s0)
    v1 = -0x8000;                                               // 0x007089d8: addiu $v1, $zero, -0x8000
    v0 = 1;                                                     // 0x007089dc: addiu $v0, $zero, 1
    v1 = a0 ^ v1;                                               // 0x007089e0: xor $v1, $a0, $v1
    goto label_0x708a00;                                        // 0x007089e4: b 0x708a00
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x007089e8: sh $v1, 0x92($s0)
label_0x7089ec:
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x007089ec: lh $a0, 0x92($s0)
    v1 = -0x8000;                                               // 0x007089f0: addiu $v1, $zero, -0x8000
    v0 = -1;                                                    // 0x007089f4: addiu $v0, $zero, -1
    v1 = a0 ^ v1;                                               // 0x007089f8: xor $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x007089fc: sh $v1, 0x92($s0)
label_0x708a00:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00708a00: ld $ra, 0x10($sp)
label_0x708a04:
    s0 = *(vec128_t*)(sp);                                      // 0x00708a04: lq $s0, 0($sp)
    return;                                                     // 0x00708a08: jr $ra
    sp = sp + 0x20;                                             // 0x00708a0c: addiu $sp, $sp, 0x20
}