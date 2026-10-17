void func_00708360() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a1 << 1;                                               // 0x00708360: sll $v0, $a1, 1
    sp = sp + -0x20;                                            // 0x00708364: addiu $sp, $sp, -0x20
    v1 = v0 + a1;                                               // 0x00708368: addu $v1, $v0, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0070836c: sd $ra, 0x10($sp)
    v0 = 0x72 << 16;                                            // 0x00708370: lui $v0, 0x72
    *(vec128_t*)(sp) = s0;                                      // 0x00708374: sq $s0, 0($sp)
    v0 = 0x0071a0a4;  // v0 + -0x5f5c                           // 0x00708378: addiu $v0, $v0, -0x5f5c
    v1 = v1 << 1;                                               // 0x0070837c: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x00708380: addu $v0, $v0, $v1
    a3 = *(uint16_t*)((a0) + 0x1f2);                            // 0x00708384: lhu $a3, 0x1f2($a0)
    v0 = *(int16_t*)(v0);                                       // 0x00708388: lh $v0, 0($v0)
    if (a3 == v0) goto label_0x708410;                          // 0x0070838c: beq $a3, $v0, 0x708410
    s0 = a0;                                                    // 0x00708390: move $s0, $a0
    a0 = a2 & 0xff;                                             // 0x00708394: andi $a0, $a2, 0xff
    v0 = 0x75 << 16;                                            // 0x00708398: lui $v0, 0x75
    v1 = a0 << 2;                                               // 0x0070839c: sll $v1, $a0, 2
    v0 = 0x007501f0;  // v0 + 0x1f0                             // 0x007083a0: addiu $v0, $v0, 0x1f0
    v1 = v1 + a0;                                               // 0x007083a4: addu $v1, $v1, $a0
    g_0024b2f8 = 0;  // Global at 0x0024b2f8 (gp-0x5df8)        // 0x007083a8: sh $zero, -0x5df8($gp)
    goto label_0x7083d0;                                        // 0x007083ac: b 0x7083d0
    a2 = v0 + v1;                                               // 0x007083b0: addu $a2, $v0, $v1
label_0x7083b4:
    v0 = a0 << 5;                                               // 0x007083b4: sll $v0, $a0, 5
    v1 = *(uint8_t*)(v1);                                       // 0x007083b8: lbu $v1, 0($v1)
    v0 = s0 + v0;                                               // 0x007083bc: addu $v0, $s0, $v0
    *(uint8_t*)((v0) + 0x1ff) = v1;                             // 0x007083c0: sb $v1, 0x1ff($v0)
    v0 = g_0024b2f8;  // Global at 0x0024b2f8 (gp-0x5df8)       // 0x007083c4: lh $v0, -0x5df8($gp)
    v0 = v0 + 1;                                                // 0x007083c8: addiu $v0, $v0, 1
    g_0024b2f8 = v0;  // Global at 0x0024b2f8 (gp-0x5df8)       // 0x007083cc: sh $v0, -0x5df8($gp)
label_0x7083d0:
    v0 = *(int32_t*)((s0) + 0x51c);                             // 0x007083d0: lw $v0, 0x51c($s0)
    a0 = g_0024b2f8;  // Global at 0x0024b2f8 (gp-0x5df8)       // 0x007083d4: lh $a0, -0x5df8($gp)
    v0 = *(uint8_t*)((v0) + 1);                                 // 0x007083d8: lbu $v0, 1($v0)
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x007083dc: slt $v0, $a0, $v0
    if (v0 != 0) goto label_0x7083b4;                           // 0x007083e0: bnez $v0, 0x7083b4
    v1 = a2 + a0;                                               // 0x007083e4: addu $v1, $a2, $a0
    FPU_F0 = (int32_t)FPU_F13;  // float -> int                 // 0x007083e8: cvt.w.s $f0, $f13
    a1 = (int64_t)a1 << 0x30;                                   // 0x007083ec: dsll32 $a1, $a1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x007083f0: dsra32 $a1, $a1, 0x10
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x007083f4: mfc1 $a2, $f0
    func_00611190();  // 611190                                 // 0x007083f8: jal 0x611190
    a0 = s0;                                                    // 0x007083fc: move $a0, $s0
    func_0055efb0();  // 55efb0                                 // 0x00708400: jal 0x55efb0
    a0 = s0;                                                    // 0x00708404: move $a0, $s0
    goto label_0x708424;                                        // 0x00708408: b 0x708424
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070840c: ld $ra, 0x10($sp)
label_0x708410:
    v0 = 0x3f80 << 16;                                          // 0x00708410: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00708414: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00708418: jal 0x55eb00
    /* nop */                                                   // 0x0070841c: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00708420: ld $ra, 0x10($sp)
label_0x708424:
    s0 = *(vec128_t*)(sp);                                      // 0x00708424: lq $s0, 0($sp)
    return;                                                     // 0x00708428: jr $ra
    sp = sp + 0x20;                                             // 0x0070842c: addiu $sp, $sp, 0x20
}