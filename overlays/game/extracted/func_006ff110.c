void func_006ff110() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ff110: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x006ff114: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ff118: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ff11c: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x006ff120: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x6ff1f8;                          // 0x006ff124: beq $a2, $v1, 0x6ff1f8
    s0 = a0;                                                    // 0x006ff128: move $s0, $a0
    a1 = 1;                                                     // 0x006ff12c: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x6ff19c;                          // 0x006ff130: beq $a2, $a1, 0x6ff19c
    /* nop */                                                   // 0x006ff134: nop 
    if (a2 == 0) goto label_0x6ff178;                           // 0x006ff138: beqz $a2, 0x6ff178
    v1 = 0xff;                                                  // 0x006ff13c: addiu $v1, $zero, 0xff
    if (a2 == v1) goto label_0x6ff150;                          // 0x006ff140: beq $a2, $v1, 0x6ff150
    /* nop */                                                   // 0x006ff144: nop 
    goto label_0x6ff21c;                                        // 0x006ff148: b 0x6ff21c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ff14c: ld $ra, 0x10($sp)
label_0x6ff150:
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x006ff150: sb $a1, 0xa($s0)
    v0 = 0x41a0 << 16;                                          // 0x006ff154: lui $v0, 0x41a0
    a1 = *(uint8_t*)((s0) + 9);                                 // 0x006ff158: lbu $a1, 9($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006ff15c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006ff160: mtc1 $v0, $f13
    func_00701f10();  // 701f10                                 // 0x006ff164: jal 0x701f10
    a2 = 0;                                                     // 0x006ff168: move $a2, $zero
    v1 = 0x3d;                                                  // 0x006ff16c: addiu $v1, $zero, 0x3d
    goto label_0x6ff218;                                        // 0x006ff170: b 0x6ff218
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006ff174: sb $v1, 0xc54($s0)
label_0x6ff178:
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x006ff178: sb $a1, 0xa($s0)
    v0 = 0x41a0 << 16;                                          // 0x006ff17c: lui $v0, 0x41a0
    a1 = *(uint8_t*)((s0) + 9);                                 // 0x006ff180: lbu $a1, 9($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006ff184: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006ff188: mtc1 $v0, $f13
    func_00701f10();  // 701f10                                 // 0x006ff18c: jal 0x701f10
    a2 = 0;                                                     // 0x006ff190: move $a2, $zero
    goto label_0x6ff218;                                        // 0x006ff194: b 0x6ff218
    /* nop */                                                   // 0x006ff198: nop 
label_0x6ff19c:
    v0 = 0x3f80 << 16;                                          // 0x006ff19c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006ff1a0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006ff1a4: jal 0x55eb00
    /* nop */                                                   // 0x006ff1a8: nop 
    g_0024b2cc = v0;  // Global at 0x0024b2cc (gp-0x5e24)       // 0x006ff1ac: sb $v0, -0x5e24($gp)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006ff1b0: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006ff1b4: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006ff1b8: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006ff1bc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006ff1c0: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6ff218;                            // 0x006ff1c4: bgtz $v1, 0x6ff218
    /* nop */                                                   // 0x006ff1c8: nop 
    v1 = g_0024b2cc;  // Global at 0x0024b2cc (gp-0x5e24)       // 0x006ff1cc: lb $v1, -0x5e24($gp)
    if (v1 == 0) goto label_0x6ff1e8;                           // 0x006ff1d0: beqz $v1, 0x6ff1e8
    a0 = s0;                                                    // 0x006ff1d4: move $a0, $s0
    func_00701fe0();  // 701fe0                                 // 0x006ff1d8: jal 0x701fe0
    /* nop */                                                   // 0x006ff1dc: nop 
    goto label_0x6ff218;                                        // 0x006ff1e0: b 0x6ff218
    /* nop */                                                   // 0x006ff1e4: nop 
label_0x6ff1e8:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006ff1e8: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x006ff1ec: addiu $v1, $v1, 1
    goto label_0x6ff218;                                        // 0x006ff1f0: b 0x6ff218
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006ff1f4: sb $v1, 0xa($s0)
label_0x6ff1f8:
    v0 = 0x3f80 << 16;                                          // 0x006ff1f8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006ff1fc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006ff200: jal 0x55eb00
    /* nop */                                                   // 0x006ff204: nop 
    if (v0 == 0) goto label_0x6ff218;                           // 0x006ff208: beqz $v0, 0x6ff218
    a0 = s0;                                                    // 0x006ff20c: move $a0, $s0
    func_00701fe0();  // 701fe0                                 // 0x006ff210: jal 0x701fe0
    /* nop */                                                   // 0x006ff214: nop 
label_0x6ff218:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ff218: ld $ra, 0x10($sp)
label_0x6ff21c:
    s0 = *(vec128_t*)(sp);                                      // 0x006ff21c: lq $s0, 0($sp)
    return;                                                     // 0x006ff220: jr $ra
    sp = sp + 0x20;                                             // 0x006ff224: addiu $sp, $sp, 0x20
}