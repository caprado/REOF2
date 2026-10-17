void func_006f89f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f89f0: addiu $sp, $sp, -0x20
    v0 = 0x3f;                                                  // 0x006f89f4: addiu $v0, $zero, 0x3f
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f89f8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f89fc: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x1e2);                            // 0x006f8a00: lhu $v1, 0x1e2($a0)
    s0 = a0;                                                    // 0x006f8a04: move $s0, $a0
    a0 = 0;                                                     // 0x006f8a08: move $a0, $zero
    v0 = 0x41;                                                  // 0x006f8a0c: addiu $v0, $zero, 0x41
    if (v1 != v0) goto label_0x6f8a28;                          // 0x006f8a10: bne $v1, $v0, 0x6f8a28
    /* nop */                                                   // 0x006f8a14: nop 
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x006f8a18: lw $v0, 0xbb8($s0)
    a0 = 1;                                                     // 0x006f8a1c: daddiu $a0, $zero, 1
    v0 = v0 | 0x4000;                                           // 0x006f8a20: ori $v0, $v0, 0x4000
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x006f8a24: sw $v0, 0xbb8($s0)
label_0x6f8a28:
    a0 = a0 & 0xffff;                                           // 0x006f8a28: andi $a0, $a0, 0xffff
    a1 = 0x75 << 16;                                            // 0x006f8a2c: lui $a1, 0x75
    v0 = a0 << 1;                                               // 0x006f8a30: sll $v0, $a0, 1
    v1 = 0x75 << 16;                                            // 0x006f8a34: lui $v1, 0x75
    a0 = v0 + a0;                                               // 0x006f8a38: addu $a0, $v0, $a0
    a1 = 0x0074ed30;  // a1 + -0x12d0                           // 0x006f8a3c: addiu $a1, $a1, -0x12d0
    a2 = a0 << 2;                                               // 0x006f8a40: sll $a2, $a0, 2
    v1 = 0x0074ed34;  // v1 + -0x12cc                           // 0x006f8a44: addiu $v1, $v1, -0x12cc
    a1 = a1 + a2;                                               // 0x006f8a48: addu $a1, $a1, $a2
    v0 = 0x75 << 16;                                            // 0x006f8a4c: lui $v0, 0x75
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x006f8a50: lwc1 $f0, 0($a1)
    v0 = 0x0074ed38;  // v0 + -0x12c8                           // 0x006f8a54: addiu $v0, $v0, -0x12c8
    v1 = v1 + a2;                                               // 0x006f8a58: addu $v1, $v1, $a2
    v0 = v0 + a2;                                               // 0x006f8a5c: addu $v0, $v0, $a2
    a0 = s0;                                                    // 0x006f8a60: move $a0, $s0
    *(float*)((s0) + 0x113c) = FPU_F0;  // Store float          // 0x006f8a64: swc1 $f0, 0x113c($s0)
    a1 = s0 + 0x113c;                                           // 0x006f8a68: addiu $a1, $s0, 0x113c
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x006f8a6c: lwc1 $f0, 0($v1)
    *(float*)((s0) + 0x1140) = FPU_F0;  // Store float          // 0x006f8a70: swc1 $f0, 0x1140($s0)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x006f8a74: lwc1 $f0, 0($v0)
    func_006f9670();  // 6f9670                                 // 0x006f8a78: jal 0x6f9670
    *(float*)((s0) + 0x1144) = FPU_F0;  // Store float          // 0x006f8a7c: swc1 $f0, 0x1144($s0)
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x006f8a80: lw $a0, 0xbb8($s0)
    v1 = 0x800 << 16;                                           // 0x006f8a84: lui $v1, 0x800
    v1 = a0 & v1;                                               // 0x006f8a88: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x6f8ac0;                           // 0x006f8a8c: bnez $v1, 0x6f8ac0
    /* nop */                                                   // 0x006f8a90: nop 
    a0 = *(uint8_t*)((s0) + 0xfd3);                             // 0x006f8a94: lbu $a0, 0xfd3($s0)
    v1 = 1;                                                     // 0x006f8a98: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6f8ab8;                          // 0x006f8a9c: beq $a0, $v1, 0x6f8ab8
    v1 = 1;                                                     // 0x006f8aa0: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x006f8aa4: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006f8aa8: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006f8aac: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006f8ab0: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xfd4) = 0;                              // 0x006f8ab4: sb $zero, 0xfd4($s0)
label_0x6f8ab8:
    *(uint8_t*)((s0) + 0xfd3) = v1;                             // 0x006f8ab8: sb $v1, 0xfd3($s0)
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x006f8abc: sb $v1, 1($s0)
label_0x6f8ac0:
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x006f8ac0: lw $a0, 0xbb8($s0)
    v1 = 0x800 << 16;                                           // 0x006f8ac4: lui $v1, 0x800
    v1 = a0 & v1;                                               // 0x006f8ac8: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x6f8ad8;                           // 0x006f8acc: beqz $v1, 0x6f8ad8
    /* nop */                                                   // 0x006f8ad0: nop 
    *(uint8_t*)((s0) + 0xfd3) = 0;                              // 0x006f8ad4: sb $zero, 0xfd3($s0)
label_0x6f8ad8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f8ad8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f8adc: lq $s0, 0($sp)
    return;                                                     // 0x006f8ae0: jr $ra
    sp = sp + 0x20;                                             // 0x006f8ae4: addiu $sp, $sp, 0x20
}