void func_006f21e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x4120 << 16;                                          // 0x006f21e0: lui $v0, 0x4120
    sp = sp + -0x10;                                            // 0x006f21e4: addiu $sp, $sp, -0x10
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006f21e8: mtc1 $v0, $f1
    *(uint64_t*)(sp) = ra;                                      // 0x006f21ec: sd $ra, 0($sp)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006f21f0: lbu $v0, -0x5f20($gp)
    if (v0 < 0) goto label_0x6f2208;                            // 0x006f21f4: bltz $v0, 0x6f2208
    v1 = (unsigned)v0 >> 1;                                     // 0x006f21f8: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006f21fc: mtc1 $v0, $f0
    goto label_0x6f2220;                                        // 0x006f2200: b 0x6f2220
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006f2204: cvt.s.w $f0, $f0
label_0x6f2208:
    v0 = v0 & 1;                                                // 0x006f2208: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x006f220c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006f2210: mtc1 $v1, $f0
    /* nop */                                                   // 0x006f2214: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006f2218: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x006f221c: add.s $f0, $f0, $f0
label_0x6f2220:
    v0 = *(int16_t*)((a0) + 0x520);                             // 0x006f2220: lh $v0, 0x520($a0)
    if (v0 == a1) goto label_0x6f2254;                          // 0x006f2224: beq $v0, $a1, 0x6f2254
    FPU_F13 = FPU_F1 * FPU_F0;                                  // 0x006f2228: mul.s $f13, $f1, $f0
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x006f222c: lbu $v0, 8($a0)
    if (v0 != 0) goto label_0x6f223c;                           // 0x006f2230: bnez $v0, 0x6f223c
    /* nop */                                                   // 0x006f2234: nop 
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x006f2238: mtc1 $zero, $f13
label_0x6f223c:
    a1 = (int64_t)a1 << 0x30;                                   // 0x006f223c: dsll32 $a1, $a1, 0x10
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f2240: mtc1 $zero, $f12
    func_0057cb50();  // 57cb50                                 // 0x006f2244: jal 0x57cb50
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006f2248: dsra32 $a1, $a1, 0x10
    goto label_0x6f2268;                                        // 0x006f224c: b 0x6f2268
    ra = *(int64_t*)(sp);                                       // 0x006f2250: ld $ra, 0($sp)
label_0x6f2254:
    v0 = 0x3f80 << 16;                                          // 0x006f2254: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f2258: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f225c: jal 0x55eb00
    /* nop */                                                   // 0x006f2260: nop 
    ra = *(int64_t*)(sp);                                       // 0x006f2264: ld $ra, 0($sp)
label_0x6f2268:
    return;                                                     // 0x006f2268: jr $ra
    sp = sp + 0x10;                                             // 0x006f226c: addiu $sp, $sp, 0x10
}