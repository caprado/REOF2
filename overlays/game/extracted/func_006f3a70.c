void func_006f3a70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f3a70: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x006f3a74: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f3a78: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f3a7c: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xc9e) = a1;                             // 0x006f3a80: sb $a1, 0xc9e($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006f3a84: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x6f3ac4;                          // 0x006f3a88: beq $v1, $a1, 0x6f3ac4
    s0 = a0;                                                    // 0x006f3a8c: move $s0, $a0
    if (v1 == 0) goto label_0x6f3aa0;                           // 0x006f3a90: beqz $v1, 0x6f3aa0
    /* nop */                                                   // 0x006f3a94: nop 
    goto label_0x6f3b04;                                        // 0x006f3a98: b 0x6f3b04
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f3a9c: ld $ra, 0x10($sp)
label_0x6f3aa0:
    v0 = v1 + 1;                                                // 0x006f3aa0: addiu $v0, $v1, 1
    a1 = 7;                                                     // 0x006f3aa4: addiu $a1, $zero, 7
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f3aa8: mtc1 $zero, $f12
    func_006f7500();  // 6f7500                                 // 0x006f3aac: jal 0x6f7500
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f3ab0: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006f3ab4: jal 0x55efb0
    a0 = s0;                                                    // 0x006f3ab8: move $a0, $s0
    goto label_0x6f3b00;                                        // 0x006f3abc: b 0x6f3b00
    /* nop */                                                   // 0x006f3ac0: nop 
label_0x6f3ac4:
    v0 = 0x3f80 << 16;                                          // 0x006f3ac4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f3ac8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f3acc: jal 0x55eb00
    /* nop */                                                   // 0x006f3ad0: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006f3ad4: lwc1 $f1, 0x1e4($s0)
    v1 = 0x41a0 << 16;                                          // 0x006f3ad8: lui $v1, 0x41a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006f3adc: mtc1 $v1, $f0
    /* nop */                                                   // 0x006f3ae0: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006f3ae4: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6f3b00;                          // 0x006f3ae8: bc1t 0x6f3b00
    a0 = s0;                                                    // 0x006f3aec: move $a0, $s0
    a1 = 1;                                                     // 0x006f3af0: addiu $a1, $zero, 1
    a2 = 8;                                                     // 0x006f3af4: addiu $a2, $zero, 8
    func_006f7030();  // 6f7030                                 // 0x006f3af8: jal 0x6f7030
    *(uint8_t*)((s0) + 0xc9e) = 0;                              // 0x006f3afc: sb $zero, 0xc9e($s0)
label_0x6f3b00:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f3b00: ld $ra, 0x10($sp)
label_0x6f3b04:
    s0 = *(vec128_t*)(sp);                                      // 0x006f3b04: lq $s0, 0($sp)
    return;                                                     // 0x006f3b08: jr $ra
    sp = sp + 0x20;                                             // 0x006f3b0c: addiu $sp, $sp, 0x20
}