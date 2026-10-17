void func_006f5a60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f5a60: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x006f5a64: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f5a68: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f5a6c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006f5a70: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6f5aa8;                          // 0x006f5a74: beq $a1, $v1, 0x6f5aa8
    s0 = a0;                                                    // 0x006f5a78: move $s0, $a0
    if (a1 == 0) goto label_0x6f5a8c;                           // 0x006f5a7c: beqz $a1, 0x6f5a8c
    /* nop */                                                   // 0x006f5a80: nop 
    goto label_0x6f5af8;                                        // 0x006f5a84: b 0x6f5af8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f5a88: ld $ra, 0x10($sp)
label_0x6f5a8c:
    v0 = a1 + 1;                                                // 0x006f5a8c: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f5a90: mtc1 $zero, $f12
    a1 = 0x10;                                                  // 0x006f5a94: addiu $a1, $zero, 0x10
    func_006f7500();  // 6f7500                                 // 0x006f5a98: jal 0x6f7500
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f5a9c: sb $v0, 0xa($s0)
    goto label_0x6f5af4;                                        // 0x006f5aa0: b 0x6f5af4
    /* nop */                                                   // 0x006f5aa4: nop 
label_0x6f5aa8:
    v0 = 0x3f80 << 16;                                          // 0x006f5aa8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f5aac: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f5ab0: jal 0x55eb00
    /* nop */                                                   // 0x006f5ab4: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006f5ab8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006f5abc: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6f5af4;                           // 0x006f5ac0: blez $v1, 0x6f5af4
    /* nop */                                                   // 0x006f5ac4: nop 
    v0 = 0x41a0 << 16;                                          // 0x006f5ac8: lui $v0, 0x41a0
    a0 = s0;                                                    // 0x006f5acc: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f5ad0: mtc1 $v0, $f12
    func_006f7500();  // 6f7500                                 // 0x006f5ad4: jal 0x6f7500
    a1 = 7;                                                     // 0x006f5ad8: addiu $a1, $zero, 7
    func_0055efb0();  // 55efb0                                 // 0x006f5adc: jal 0x55efb0
    a0 = s0;                                                    // 0x006f5ae0: move $a0, $s0
    a0 = s0;                                                    // 0x006f5ae4: move $a0, $s0
    a1 = 1;                                                     // 0x006f5ae8: addiu $a1, $zero, 1
    func_006f7030();  // 6f7030                                 // 0x006f5aec: jal 0x6f7030
    a2 = 8;                                                     // 0x006f5af0: addiu $a2, $zero, 8
label_0x6f5af4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f5af4: ld $ra, 0x10($sp)
label_0x6f5af8:
    s0 = *(vec128_t*)(sp);                                      // 0x006f5af8: lq $s0, 0($sp)
    return;                                                     // 0x006f5afc: jr $ra
    sp = sp + 0x20;                                             // 0x006f5b00: addiu $sp, $sp, 0x20
}