void func_0067b7f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0067b7f0: addiu $sp, $sp, -0x30
    a2 = 0x72 << 16;                                            // 0x0067b7f4: lui $a2, 0x72
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067b7f8: sd $ra, 0x10($sp)
    v0 = 0x4780 << 16;                                          // 0x0067b7fc: lui $v0, 0x4780
    *(vec128_t*)(sp) = s0;                                      // 0x0067b800: sq $s0, 0($sp)
    a2 = 0x00726b68;  // a2 + 0x6b68                            // 0x0067b804: addiu $a2, $a2, 0x6b68
    v1 = g_00726b68;  // Global at 0x00726b68                   // 0x0067b808: ld $v1, 0($a2)
    FPU_F1 = *(float*)((a2) + 8);  // Load float                // 0x0067b80c: lwc1 $f1, 8($a2)
    a1 = sp + 0x20;                                             // 0x0067b810: addiu $a1, $sp, 0x20
    s0 = a0;                                                    // 0x0067b814: move $s0, $a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0067b818: mtc1 $v0, $f0
    *(uint64_t*)(a1) = v1;                                      // 0x0067b81c: sd $v1, 0($a1)
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x0067b820: swc1 $f1, 8($a1)
    v0 = *(uint16_t*)((a0) + 0x92);                             // 0x0067b824: lhu $v0, 0x92($a0)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x0067b828: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0067b82c: mtc1 $v0, $f2
    a0 = a1;                                                    // 0x0067b830: move $a0, $a1
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0067b834: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0067b838: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0067b83c: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0067b840: nop 
    /* nop */                                                   // 0x0067b844: nop 
    func_00191970();  // 191970                                 // 0x0067b848: jal 0x191970
    /* nop */                                                   // 0x0067b84c: nop 
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067b850: lbu $a2, 0xbb0($s0)
    a0 = 0x76 << 16;                                            // 0x0067b854: lui $a0, 0x76
    v1 = 0x76 << 16;                                            // 0x0067b858: lui $v1, 0x76
    a0 = 0x00760640;  // a0 + 0x640                             // 0x0067b85c: addiu $a0, $a0, 0x640
    FPU_F0 = *(float*)((sp) + 0x20);  // Load float             // 0x0067b860: lwc1 $f0, 0x20($sp)
    v1 = 0x00760648;  // v1 + 0x648                             // 0x0067b864: addiu $v1, $v1, 0x648
    v0 = 6;                                                     // 0x0067b868: addiu $v0, $zero, 6
    a1 = a2 << 1;                                               // 0x0067b86c: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x0067b870: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x0067b874: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x0067b878: addu $a0, $a0, $a1
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x0067b87c: lwc1 $f1, 0($a0)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0067b880: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0067b884: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x0067b888: swc1 $f0, 0x38($s0)
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067b88c: lbu $a1, 0xbb0($s0)
    FPU_F0 = *(float*)((sp) + 0x28);  // Load float             // 0x0067b890: lwc1 $f0, 0x28($sp)
    a0 = a1 << 1;                                               // 0x0067b894: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0067b898: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x0067b89c: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x0067b8a0: addu $v1, $v1, $a0
    FPU_F1 = *(float*)(v1);  // Load float                      // 0x0067b8a4: lwc1 $f1, 0($v1)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0067b8a8: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0067b8ac: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0067b8b0: swc1 $f0, 0x40($s0)
    v1 = *(uint8_t*)((s0) + 0xb36);                             // 0x0067b8b4: lbu $v1, 0xb36($s0)
    if (v1 != v0) goto label_0x67b8e4;                          // 0x0067b8b8: bne $v1, $v0, 0x67b8e4
    v0 = 0x3f80 << 16;                                          // 0x0067b8bc: lui $v0, 0x3f80
    v0 = 5;                                                     // 0x0067b8c0: addiu $v0, $zero, 5
    a0 = s0;                                                    // 0x0067b8c4: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067b8c8: sb $v0, 0xa($s0)
    a1 = 0x3e;                                                  // 0x0067b8cc: addiu $a1, $zero, 0x3e
    func_00686670();  // 686670                                 // 0x0067b8d0: jal 0x686670
    a2 = 0;                                                     // 0x0067b8d4: move $a2, $zero
    v1 = 0xff;                                                  // 0x0067b8d8: addiu $v1, $zero, 0xff
    goto label_0x67b92c;                                        // 0x0067b8dc: b 0x67b92c
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x0067b8e0: sb $v1, 0x32($s0)
label_0x67b8e4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067b8e4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067b8e8: jal 0x55eb00
    a0 = s0;                                                    // 0x0067b8ec: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0067b8f0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0067b8f4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x67b92c;                           // 0x0067b8f8: blez $v1, 0x67b92c
    /* nop */                                                   // 0x0067b8fc: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0067b900: lbu $v1, 0xa($s0)
    v0 = 5;                                                     // 0x0067b904: addiu $v0, $zero, 5
    a0 = s0;                                                    // 0x0067b908: move $a0, $s0
    a1 = 0x3c;                                                  // 0x0067b90c: addiu $a1, $zero, 0x3c
    a2 = 0;                                                     // 0x0067b910: move $a2, $zero
    v1 = v1 + 1;                                                // 0x0067b914: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0067b918: sb $v1, 0xa($s0)
    func_00686670();  // 686670                                 // 0x0067b91c: jal 0x686670
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0067b920: sh $v0, 0xe($s0)
    func_0055efb0();  // 55efb0                                 // 0x0067b924: jal 0x55efb0
    a0 = s0;                                                    // 0x0067b928: move $a0, $s0
label_0x67b92c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067b92c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067b930: lq $s0, 0($sp)
    return;                                                     // 0x0067b934: jr $ra
    sp = sp + 0x30;                                             // 0x0067b938: addiu $sp, $sp, 0x30
}