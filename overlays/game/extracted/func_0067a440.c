void func_0067a440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067a440: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x0067a444: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067a448: sd $ra, 0x10($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067a44c: mtc1 $v0, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x0067a450: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0067a454: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x0067a458: move $s0, $a0
    v0 = v1 & 0xffdf;                                           // 0x0067a45c: andi $v0, $v1, 0xffdf
    func_0055eb00();  // 55eb00                                 // 0x0067a460: jal 0x55eb00
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x0067a464: sh $v0, 0x546($a0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x0067a468: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0067a46c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x67a4bc;                           // 0x0067a470: blez $v1, 0x67a4bc
    /* nop */                                                   // 0x0067a474: nop 
    v1 = *(uint8_t*)((s0) + 0xb36);                             // 0x0067a478: lbu $v1, 0xb36($s0)
    v0 = 5;                                                     // 0x0067a47c: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x67a4a0;                          // 0x0067a480: bne $v1, $v0, 0x67a4a0
    a0 = s0;                                                    // 0x0067a484: move $a0, $s0
    a0 = s0;                                                    // 0x0067a488: move $a0, $s0
    a1 = 4;                                                     // 0x0067a48c: addiu $a1, $zero, 4
    func_00685980();  // 685980                                 // 0x0067a490: jal 0x685980
    a2 = 1;                                                     // 0x0067a494: addiu $a2, $zero, 1
    goto label_0x67a510;                                        // 0x0067a498: b 0x67a510
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067a49c: ld $ra, 0x10($sp)
label_0x67a4a0:
    func_006882f0();  // 6882f0                                 // 0x0067a4a0: jal 0x6882f0
    /* nop */                                                   // 0x0067a4a4: nop 
    a0 = *(int32_t*)((s0) + 0xcb0);                             // 0x0067a4a8: lw $a0, 0xcb0($s0)
    v1 = -0x2001;                                               // 0x0067a4ac: addiu $v1, $zero, -0x2001
    v1 = a0 & v1;                                               // 0x0067a4b0: and $v1, $a0, $v1
    goto label_0x67a50c;                                        // 0x0067a4b4: b 0x67a50c
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x0067a4b8: sw $v1, 0xcb0($s0)
label_0x67a4bc:
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x0067a4bc: lh $v1, 0x10($s0)
    if (v1 == 0) goto label_0x67a50c;                           // 0x0067a4c0: beqz $v1, 0x67a50c
    /* nop */                                                   // 0x0067a4c4: nop 
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0067a4c8: mtc1 $v1, $f0
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0067a4cc: lwc1 $f1, 0x1e4($s0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0067a4d0: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0067a4d4: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x67a50c;                          // 0x0067a4d8: bc1t 0x67a50c
    /* nop */                                                   // 0x0067a4dc: nop 
    *(uint16_t*)((s0) + 0x10) = 0;                              // 0x0067a4e0: sh $zero, 0x10($s0)
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x0067a4e4: lh $v0, 0x540($s0)
    v0 = v0 + -0x1f4;                                           // 0x0067a4e8: addiu $v0, $v0, -0x1f4
    *(uint16_t*)((s0) + 0x540) = v0;                            // 0x0067a4ec: sh $v0, 0x540($s0)
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x0067a4f0: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x67a504;                            // 0x0067a4f4: bgtz $v0, 0x67a504
    a0 = s0;                                                    // 0x0067a4f8: move $a0, $s0
    v0 = 1;                                                     // 0x0067a4fc: addiu $v0, $zero, 1
    *(uint16_t*)((s0) + 0x540) = v0;                            // 0x0067a500: sh $v0, 0x540($s0)
label_0x67a504:
    func_0067a600();  // 67a600                                 // 0x0067a504: jal 0x67a600
    /* nop */                                                   // 0x0067a508: nop 
label_0x67a50c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067a50c: ld $ra, 0x10($sp)
label_0x67a510:
    s0 = *(vec128_t*)(sp);                                      // 0x0067a510: lq $s0, 0($sp)
    return;                                                     // 0x0067a514: jr $ra
    sp = sp + 0x20;                                             // 0x0067a518: addiu $sp, $sp, 0x20
}