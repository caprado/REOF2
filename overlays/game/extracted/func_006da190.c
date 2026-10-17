void func_006da190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006da190: addiu $sp, $sp, -0x20
    v1 = 4;                                                     // 0x006da194: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006da198: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006da19c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006da1a0: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0xd89);                             // 0x006da1a4: lbu $a0, 0xd89($a0)
    if (a0 == v1) goto label_0x6da298;                          // 0x006da1a8: beq $a0, $v1, 0x6da298
    v1 = 3;                                                     // 0x006da1ac: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x6da1e4;                          // 0x006da1b0: beq $a0, $v1, 0x6da1e4
    /* nop */                                                   // 0x006da1b4: nop 
    v1 = 2;                                                     // 0x006da1b8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6da1e4;                          // 0x006da1bc: beq $a0, $v1, 0x6da1e4
    v1 = 1;                                                     // 0x006da1c0: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6da1e4;                          // 0x006da1c4: beq $a0, $v1, 0x6da1e4
    /* nop */                                                   // 0x006da1c8: nop 
    if (a0 == 0) goto label_0x6da1dc;                           // 0x006da1cc: beqz $a0, 0x6da1dc
    /* nop */                                                   // 0x006da1d0: nop 
    goto label_0x6da2a0;                                        // 0x006da1d4: b 0x6da2a0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006da1d8: ld $ra, 0x10($sp)
label_0x6da1dc:
    goto label_0x6da29c;                                        // 0x006da1dc: b 0x6da29c
    *(uint8_t*)((s0) + 0xd8a) = 0;                              // 0x006da1e0: sb $zero, 0xd8a($s0)
label_0x6da1e4:
    v1 = *(int8_t*)((s0) + 0xd8a);                              // 0x006da1e4: lb $v1, 0xd8a($s0)
    v1 = v1 + -1;                                               // 0x006da1e8: addiu $v1, $v1, -1
    *(uint8_t*)((s0) + 0xd8a) = v1;                             // 0x006da1ec: sb $v1, 0xd8a($s0)
    v1 = (int64_t)v1 << 0x38;                                   // 0x006da1f0: dsll32 $v1, $v1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006da1f4: dsra32 $v1, $v1, 0x18
    if (v1 > 0) goto label_0x6da29c;                            // 0x006da1f8: bgtz $v1, 0x6da29c
    /* nop */                                                   // 0x006da1fc: nop 
    a0 = *(uint8_t*)((s0) + 0xd89);                             // 0x006da200: lbu $a0, 0xd89($s0)
    v1 = 0x0024a349;  // gp-0x6da7                              // 0x006da204: addiu $v1, $gp, -0x6da7
    v0 = 0x0024a348;  // gp-0x6da8                              // 0x006da208: addiu $v0, $gp, -0x6da8
    a0 = a0 << 1;                                               // 0x006da20c: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x006da210: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006da214: lbu $v1, 0($v1)
    *(uint8_t*)((s0) + 0xd8a) = v1;                             // 0x006da218: sb $v1, 0xd8a($s0)
    a0 = *(int8_t*)((s0) + 0xd8a);                              // 0x006da21c: lb $a0, 0xd8a($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006da220: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006da224: div $zero, $a0, $v1
    /* nop */                                                   // 0x006da228: nop 
    /* nop */                                                   // 0x006da22c: nop 
    v1 = lo;                                                    // 0x006da230: mflo $v1
    *(uint8_t*)((s0) + 0xd8a) = v1;                             // 0x006da234: sb $v1, 0xd8a($s0)
    v1 = *(uint8_t*)((s0) + 0xd89);                             // 0x006da238: lbu $v1, 0xd89($s0)
    v1 = v1 << 1;                                               // 0x006da23c: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x006da240: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x006da244: lbu $v0, 0($v0)
    if (v0 < 0) goto label_0x6da25c;                            // 0x006da248: bltz $v0, 0x6da25c
    v1 = (unsigned)v0 >> 1;                                     // 0x006da24c: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006da250: mtc1 $v0, $f0
    goto label_0x6da274;                                        // 0x006da254: b 0x6da274
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006da258: cvt.s.w $f12, $f0
label_0x6da25c:
    v0 = v0 & 1;                                                // 0x006da25c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x006da260: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006da264: mtc1 $v1, $f0
    /* nop */                                                   // 0x006da268: nop 
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006da26c: cvt.s.w $f12, $f0
    FPU_F12 = FPU_F12 + FPU_F12;                                // 0x006da270: add.s $f12, $f12, $f12
label_0x6da274:
    a2 = *(int8_t*)((s0) + 0xd8a);                              // 0x006da274: lb $a2, 0xd8a($s0)
    a0 = 0;                                                     // 0x006da278: move $a0, $zero
    a1 = 0;                                                     // 0x006da27c: move $a1, $zero
    func_00595390();  // 595390                                 // 0x006da280: jal 0x595390
    a3 = 0;                                                     // 0x006da284: move $a3, $zero
    v1 = *(uint8_t*)((s0) + 0xd89);                             // 0x006da288: lbu $v1, 0xd89($s0)
    v1 = v1 + 1;                                                // 0x006da28c: addiu $v1, $v1, 1
    goto label_0x6da29c;                                        // 0x006da290: b 0x6da29c
    *(uint8_t*)((s0) + 0xd89) = v1;                             // 0x006da294: sb $v1, 0xd89($s0)
label_0x6da298:
    *(uint8_t*)((s0) + 0xd89) = 0;                              // 0x006da298: sb $zero, 0xd89($s0)
label_0x6da29c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006da29c: ld $ra, 0x10($sp)
label_0x6da2a0:
    s0 = *(vec128_t*)(sp);                                      // 0x006da2a0: lq $s0, 0($sp)
    return;                                                     // 0x006da2a4: jr $ra
    sp = sp + 0x20;                                             // 0x006da2a8: addiu $sp, $sp, 0x20
}