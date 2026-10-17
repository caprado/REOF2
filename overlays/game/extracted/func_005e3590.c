void func_005e3590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005e3590: addiu $sp, $sp, -0x10
    v1 = 0xff;                                                  // 0x005e3594: addiu $v1, $zero, 0xff
    *(uint64_t*)(sp) = ra;                                      // 0x005e3598: sd $ra, 0($sp)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x005e359c: sb $v1, 0x32($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005e35a0: lw $a1, 0xcb0($a0)
    v1 = 1;                                                     // 0x005e35a4: addiu $v1, $zero, 1
    a1 = a1 | 0x201;                                            // 0x005e35a8: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x005e35ac: sw $a1, 0xcb0($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e35b0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5e35f4;                          // 0x005e35b4: beq $a1, $v1, 0x5e35f4
    /* nop */                                                   // 0x005e35b8: nop 
    if (a1 == 0) goto label_0x5e35cc;                           // 0x005e35bc: beqz $a1, 0x5e35cc
    v1 = a1 + 1;                                                // 0x005e35c0: addiu $v1, $a1, 1
    goto label_0x5e3648;                                        // 0x005e35c4: b 0x5e3648
    ra = *(int64_t*)(sp);                                       // 0x005e35c8: ld $ra, 0($sp)
label_0x5e35cc:
    *(uint8_t*)((a0) + 0xa) = v1;                               // 0x005e35cc: sb $v1, 0xa($a0)
    a1 = 0x3c;                                                  // 0x005e35d0: addiu $a1, $zero, 0x3c
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005e35d4: lbu $v1, -0x5f20($gp)
    lo = a1 / v1; hi = a1 % v1;                                 // 0x005e35d8: div $zero, $a1, $v1
    /* nop */                                                   // 0x005e35dc: nop 
    /* nop */                                                   // 0x005e35e0: nop 
    v1 = lo;                                                    // 0x005e35e4: mflo $v1
    *(uint16_t*)((a0) + 0x12) = v1;                             // 0x005e35e8: sh $v1, 0x12($a0)
    goto label_0x5e3644;                                        // 0x005e35ec: b 0x5e3644
    *(uint16_t*)((a0) + 0xe) = v1;                              // 0x005e35f0: sh $v1, 0xe($a0)
label_0x5e35f4:
    v1 = *(int16_t*)((a0) + 0xe);                               // 0x005e35f4: lh $v1, 0xe($a0)
    v1 = v1 + -1;                                               // 0x005e35f8: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0xe) = v1;                              // 0x005e35fc: sh $v1, 0xe($a0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005e3600: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005e3604: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5e3620;                            // 0x005e3608: bgtz $v1, 0x5e3620
    a1 = 5;                                                     // 0x005e360c: addiu $a1, $zero, 5
    func_005e3b10();  // 5e3b10                                 // 0x005e3610: jal 0x5e3b10
    a2 = 0;                                                     // 0x005e3614: move $a2, $zero
    goto label_0x5e3644;                                        // 0x005e3618: b 0x5e3644
    /* nop */                                                   // 0x005e361c: nop 
label_0x5e3620:
    a1 = *(int16_t*)((a0) + 0xe);                               // 0x005e3620: lh $a1, 0xe($a0)
    v1 = *(int16_t*)((a0) + 0x12);                              // 0x005e3624: lh $v1, 0x12($a0)
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x005e3628: mtc1 $a1, $f1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005e362c: mtc1 $v1, $f0
    /* nop */                                                   // 0x005e3630: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005e3634: cvt.s.w $f1, $f1
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005e3638: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005e363c: div.s $f0, $f1, $f0
    *(float*)((a0) + 0xb8) = FPU_F0;  // Store float            // 0x005e3640: swc1 $f0, 0xb8($a0)
label_0x5e3644:
    ra = *(int64_t*)(sp);                                       // 0x005e3644: ld $ra, 0($sp)
label_0x5e3648:
    return;                                                     // 0x005e3648: jr $ra
    sp = sp + 0x10;                                             // 0x005e364c: addiu $sp, $sp, 0x10
}