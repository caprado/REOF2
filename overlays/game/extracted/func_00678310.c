void func_00678310() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00678310: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x00678314: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00678318: sd $ra, 0x10($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067831c: mtc1 $v0, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x00678320: sq $s0, 0($sp)
    func_0055eb00();  // 55eb00                                 // 0x00678324: jal 0x55eb00
    s0 = a0;                                                    // 0x00678328: move $s0, $a0
    a0 = s0;                                                    // 0x0067832c: move $a0, $s0
    func_006154c0();  // 6154c0                                 // 0x00678330: jal 0x6154c0
    a1 = 1;                                                     // 0x00678334: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x00678338: move $a0, $s0
    a1 = s0 + 0xc60;                                            // 0x0067833c: addiu $a1, $s0, 0xc60
    func_00614d70();  // 614d70                                 // 0x00678340: jal 0x614d70
    a2 = 0x40;                                                  // 0x00678344: addiu $a2, $zero, 0x40
    v1 = *(int32_t*)((s0) + 0xca8);                             // 0x00678348: lw $v1, 0xca8($s0)
    a0 = *(int16_t*)((s0) + 0xbf4);                             // 0x0067834c: lh $a0, 0xbf4($s0)
    v1 = (unsigned)v1 >> 1;                                     // 0x00678350: srl $v1, $v1, 1
    a1 = (int64_t)v1 << 0x30;                                   // 0x00678354: dsll32 $a1, $v1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00678358: dsra32 $a1, $a1, 0x10
    v1 = -a1;                                                   // 0x0067835c: negu $v1, $a1
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x00678360: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x6783a0;                           // 0x00678364: bnez $v1, 0x6783a0
    at = (a1 < a0) ? 1 : 0;                                     // 0x00678368: slt $at, $a1, $a0
    if (at != 0) goto label_0x6783a0;                           // 0x0067836c: bnez $at, 0x6783a0
    /* nop */                                                   // 0x00678370: nop 
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x00678374: lwc1 $f1, 0xbec($s0)
    v1 = 0x42c8 << 16;                                          // 0x00678378: lui $v1, 0x42c8
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0067837c: mtc1 $v1, $f0
    /* nop */                                                   // 0x00678380: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00678384: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6783a0;                         // 0x00678388: bc1f 0x6783a0
    a0 = s0;                                                    // 0x0067838c: move $a0, $s0
    func_00685230();  // 685230                                 // 0x00678390: jal 0x685230
    /* nop */                                                   // 0x00678394: nop 
    goto label_0x6783c0;                                        // 0x00678398: b 0x6783c0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067839c: ld $ra, 0x10($sp)
label_0x6783a0:
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x006783a0: lw $v1, 0xcb0($s0)
    v1 = v1 & 0x800;                                            // 0x006783a4: andi $v1, $v1, 0x800
    if (v1 != 0) goto label_0x6783bc;                           // 0x006783a8: bnez $v1, 0x6783bc
    a0 = s0;                                                    // 0x006783ac: move $a0, $s0
    a1 = 1;                                                     // 0x006783b0: addiu $a1, $zero, 1
    func_00685980();  // 685980                                 // 0x006783b4: jal 0x685980
    a2 = 0x19;                                                  // 0x006783b8: addiu $a2, $zero, 0x19
label_0x6783bc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006783bc: ld $ra, 0x10($sp)
label_0x6783c0:
    s0 = *(vec128_t*)(sp);                                      // 0x006783c0: lq $s0, 0($sp)
    return;                                                     // 0x006783c4: jr $ra
    sp = sp + 0x20;                                             // 0x006783c8: addiu $sp, $sp, 0x20
}