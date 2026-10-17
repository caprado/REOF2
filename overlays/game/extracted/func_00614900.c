void func_00614900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00614900: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00614904: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00614908: sq $s0, 0($sp)
    goto label_0x614a00;                                        // 0x0061490c: b 0x614a00
    s0 = g_0024afac;  // Global at 0x0024afac (gp-0x6144)       // 0x00614910: lw $s0, -0x6144($gp)
label_0x614914:
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x00614914: lhu $v0, 0x546($s0)
    v0 = v0 & 0x20;                                             // 0x00614918: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x614958;                           // 0x0061491c: beqz $v0, 0x614958
    a0 = s0;                                                    // 0x00614920: move $a0, $s0
    FPU_F1 = *(float*)((s0) + 0xb40);  // Load float            // 0x00614924: lwc1 $f1, 0xb40($s0)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x00614928: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0061492c: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x00614930: swc1 $f0, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0xb44);  // Load float            // 0x00614934: lwc1 $f1, 0xb44($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x00614938: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0061493c: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x00614940: swc1 $f0, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0xb48);  // Load float            // 0x00614944: lwc1 $f1, 0xb48($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00614948: lwc1 $f0, 0x40($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0061494c: add.s $f0, $f0, $f1
    goto label_0x614960;                                        // 0x00614950: b 0x614960
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00614954: swc1 $f0, 0x40($s0)
label_0x614958:
    func_005abf00();  // 5abf00                                 // 0x00614958: jal 0x5abf00
    /* nop */                                                   // 0x0061495c: nop 
label_0x614960:
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x00614960: lbu $v1, 3($s0)
    v0 = 0x2d;                                                  // 0x00614964: addiu $v0, $zero, 0x2d
    if (v1 == v0) goto label_0x6149b0;                          // 0x00614968: beq $v1, $v0, 0x6149b0
    a0 = s0;                                                    // 0x0061496c: move $a0, $s0
    v0 = 0x29;                                                  // 0x00614970: addiu $v0, $zero, 0x29
    if (v1 == v0) goto label_0x6149a0;                          // 0x00614974: beq $v1, $v0, 0x6149a0
    a0 = s0;                                                    // 0x00614978: move $a0, $s0
    v0 = 1;                                                     // 0x0061497c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x614990;                          // 0x00614980: beq $v1, $v0, 0x614990
    a0 = s0;                                                    // 0x00614984: move $a0, $s0
    goto label_0x6149c0;                                        // 0x00614988: b 0x6149c0
    a0 = s0;                                                    // 0x0061498c: move $a0, $s0
label_0x614990:
    func_00614a20();  // 614a20                                 // 0x00614990: jal 0x614a20
    a1 = s0 + 0xd5c;                                            // 0x00614994: addiu $a1, $s0, 0xd5c
    goto label_0x614a00;                                        // 0x00614998: b 0x614a00
    s0 = *(int32_t*)((s0) + 0x1c);                              // 0x0061499c: lw $s0, 0x1c($s0)
label_0x6149a0:
    func_00614a20();  // 614a20                                 // 0x006149a0: jal 0x614a20
    a1 = s0 + 0xd50;                                            // 0x006149a4: addiu $a1, $s0, 0xd50
    goto label_0x6149fc;                                        // 0x006149a8: b 0x6149fc
    /* nop */                                                   // 0x006149ac: nop 
label_0x6149b0:
    func_00614a20();  // 614a20                                 // 0x006149b0: jal 0x614a20
    a1 = s0 + 0xd3c;                                            // 0x006149b4: addiu $a1, $s0, 0xd3c
    goto label_0x6149fc;                                        // 0x006149b8: b 0x6149fc
    /* nop */                                                   // 0x006149bc: nop 
label_0x6149c0:
    a1 = s0 + 0x38;                                             // 0x006149c0: addiu $a1, $s0, 0x38
    func_005f2b10();  // 5f2b10                                 // 0x006149c4: jal 0x5f2b10
    a2 = 0xff;                                                  // 0x006149c8: addiu $a2, $zero, 0xff
    v1 = *(uint8_t*)((s0) + 0x174);                             // 0x006149cc: lbu $v1, 0x174($s0)
    a2 = 1;                                                     // 0x006149d0: addiu $a2, $zero, 1
    if (v1 != a2) goto label_0x6149e8;                          // 0x006149d4: bne $v1, $a2, 0x6149e8
    a0 = s0 + 0x38;                                             // 0x006149d8: addiu $a0, $s0, 0x38
    func_005f2b60();  // 5f2b60                                 // 0x006149dc: jal 0x5f2b60
    a1 = sp + 0x2f;                                             // 0x006149e0: addiu $a1, $sp, 0x2f
    *(float*)((s0) + 0x170) = FPU_F0;  // Store float           // 0x006149e4: swc1 $f0, 0x170($s0)
label_0x6149e8:
    v1 = *(uint8_t*)((s0) + 0xbbd);                             // 0x006149e8: lbu $v1, 0xbbd($s0)
    if (v1 != 0) goto label_0x6149fc;                           // 0x006149ec: bnez $v1, 0x6149fc
    /* nop */                                                   // 0x006149f0: nop 
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x006149f4: lwc1 $f0, 0x170($s0)
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006149f8: swc1 $f0, 0x3c($s0)
label_0x6149fc:
    s0 = *(int32_t*)((s0) + 0x1c);                              // 0x006149fc: lw $s0, 0x1c($s0)
label_0x614a00:
    if (s0 != 0) goto label_0x614914;                           // 0x00614a00: bnez $s0, 0x614914
    /* nop */                                                   // 0x00614a04: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00614a08: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00614a0c: lq $s0, 0($sp)
    return;                                                     // 0x00614a10: jr $ra
    sp = sp + 0x30;                                             // 0x00614a14: addiu $sp, $sp, 0x30
}