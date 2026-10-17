void func_006f91f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006f91f0: addiu $sp, $sp, -0x10
    at = 0x49 << 16;                                            // 0x006f91f4: lui $at, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x006f91f8: sd $ra, 0($sp)
    a1 = g_0048fe80;  // Global at 0x0048fe80                   // 0x006f91fc: lw $a1, -0x180($at)
    v1 = a1 & 0x10;                                             // 0x006f9200: andi $v1, $a1, 0x10
    if (v1 != 0) goto label_0x6f924c;                           // 0x006f9204: bnez $v1, 0x6f924c
    v1 = 0x189c;                                                // 0x006f9208: addiu $v1, $zero, 0x189c
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006f920c: mtc1 $v1, $f0
    FPU_F1 = *(float*)((a0) + 0x40);  // Load float             // 0x006f9210: lwc1 $f1, 0x40($a0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006f9214: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006f9218: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x6f9230;                          // 0x006f921c: bc1t 0x6f9230
    /* nop */                                                   // 0x006f9220: nop 
    v1 = a1 | 0x10;                                             // 0x006f9224: ori $v1, $a1, 0x10
    at = 0x49 << 16;                                            // 0x006f9228: lui $at, 0x49
    g_0048fe80 = v1;  // Global at 0x0048fe80                   // 0x006f922c: sw $v1, -0x180($at)
label_0x6f9230:
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x006f9230: lw $a1, 0xbb8($a0)
    v1 = 0x800 << 16;                                           // 0x006f9234: lui $v1, 0x800
    v1 = a1 & v1;                                               // 0x006f9238: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x6f9280;                           // 0x006f923c: beqz $v1, 0x6f9280
    /* nop */                                                   // 0x006f9240: nop 
    goto label_0x6f9280;                                        // 0x006f9244: b 0x6f9280
    *(uint8_t*)((a0) + 0xfd3) = 0;                              // 0x006f9248: sb $zero, 0xfd3($a0)
label_0x6f924c:
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x006f924c: lw $a1, 0xbb8($a0)
    v1 = 0x800 << 16;                                           // 0x006f9250: lui $v1, 0x800
    a1 = a1 | 0x4000;                                           // 0x006f9254: ori $a1, $a1, 0x4000
    *(uint32_t*)((a0) + 0xbb8) = a1;                            // 0x006f9258: sw $a1, 0xbb8($a0)
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x006f925c: lw $a1, 0xbb8($a0)
    v1 = a1 & v1;                                               // 0x006f9260: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x6f9280;                           // 0x006f9264: beqz $v1, 0x6f9280
    a1 = 1;                                                     // 0x006f9268: addiu $a1, $zero, 1
    v1 = 0xad;                                                  // 0x006f926c: addiu $v1, $zero, 0xad
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x006f9270: sb $a1, 8($a0)
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x006f9274: sb $v1, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006f9278: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006f927c: sb $zero, 0xb($a0)
label_0x6f9280:
    v1 = *(int8_t*)((a0) + 0xfe8);                              // 0x006f9280: lb $v1, 0xfe8($a0)
    if (v1 != 0) goto label_0x6f92e4;                           // 0x006f9284: bnez $v1, 0x6f92e4
    /* nop */                                                   // 0x006f9288: nop 
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x006f928c: lw $v1, 0xbb8($a0)
    v0 = 0x800 << 16;                                           // 0x006f9290: lui $v0, 0x800
    v0 = v1 & v0;                                               // 0x006f9294: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x6f92cc;                           // 0x006f9298: bnez $v0, 0x6f92cc
    /* nop */                                                   // 0x006f929c: nop 
    v1 = *(uint8_t*)((a0) + 0xfd3);                             // 0x006f92a0: lbu $v1, 0xfd3($a0)
    v0 = 1;                                                     // 0x006f92a4: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6f92c4;                          // 0x006f92a8: beq $v1, $v0, 0x6f92c4
    v0 = 1;                                                     // 0x006f92ac: addiu $v0, $zero, 1
    *(uint8_t*)((a0) + 8) = 0;                                  // 0x006f92b0: sb $zero, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x006f92b4: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006f92b8: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006f92bc: sb $zero, 0xb($a0)
    *(uint8_t*)((a0) + 0xfd4) = 0;                              // 0x006f92c0: sb $zero, 0xfd4($a0)
label_0x6f92c4:
    *(uint8_t*)((a0) + 0xfd3) = v0;                             // 0x006f92c4: sb $v0, 0xfd3($a0)
    *(uint8_t*)((a0) + 1) = v0;                                 // 0x006f92c8: sb $v0, 1($a0)
label_0x6f92cc:
    func_006f8730();  // 6f8730                                 // 0x006f92cc: jal 0x6f8730
    /* nop */                                                   // 0x006f92d0: nop 
    v0 = 0xa;                                                   // 0x006f92d4: addiu $v0, $zero, 0xa
    a1 = 1;                                                     // 0x006f92d8: addiu $a1, $zero, 1
    func_00663d10();  // 663d10                                 // 0x006f92dc: jal 0x663d10
    *(uint32_t*)((a0) + 0x1168) = v0;                           // 0x006f92e0: sw $v0, 0x1168($a0)
label_0x6f92e4:
    ra = *(int64_t*)(sp);                                       // 0x006f92e4: ld $ra, 0($sp)
    return;                                                     // 0x006f92e8: jr $ra
    sp = sp + 0x10;                                             // 0x006f92ec: addiu $sp, $sp, 0x10
}