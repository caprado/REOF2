void func_006a8a30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a8a30: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x006a8a34: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a8a38: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a8a3c: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xbbd) = a1;                             // 0x006a8a40: sb $a1, 0xbbd($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006a8a44: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x6a8a84;                          // 0x006a8a48: beq $v1, $a1, 0x6a8a84
    s0 = a0;                                                    // 0x006a8a4c: move $s0, $a0
    if (v1 == 0) goto label_0x6a8a60;                           // 0x006a8a50: beqz $v1, 0x6a8a60
    /* nop */                                                   // 0x006a8a54: nop 
    goto label_0x6a8ab4;                                        // 0x006a8a58: b 0x6a8ab4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a8a5c: ld $ra, 0x10($sp)
label_0x6a8a60:
    v0 = v1 + 1;                                                // 0x006a8a60: addiu $v0, $v1, 1
    a1 = 0x15;                                                  // 0x006a8a64: addiu $a1, $zero, 0x15
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a8a68: mtc1 $zero, $f12
    func_006aa920();  // 6aa920                                 // 0x006a8a6c: jal 0x6aa920
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a8a70: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006a8a74: jal 0x55efb0
    a0 = s0;                                                    // 0x006a8a78: move $a0, $s0
    goto label_0x6a8ab0;                                        // 0x006a8a7c: b 0x6a8ab0
    /* nop */                                                   // 0x006a8a80: nop 
label_0x6a8a84:
    v0 = 0x3f80 << 16;                                          // 0x006a8a84: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a8a88: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a8a8c: jal 0x55eb00
    /* nop */                                                   // 0x006a8a90: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006a8a94: dsll32 $v1, $v0, 0x18
    a1 = 1;                                                     // 0x006a8a98: addiu $a1, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006a8a9c: dsra32 $v1, $v1, 0x18
    if (v1 != a1) goto label_0x6a8ab0;                          // 0x006a8aa0: bne $v1, $a1, 0x6a8ab0
    a0 = s0;                                                    // 0x006a8aa4: move $a0, $s0
    func_006aa1f0();  // 6aa1f0                                 // 0x006a8aa8: jal 0x6aa1f0
    a2 = 4;                                                     // 0x006a8aac: addiu $a2, $zero, 4
label_0x6a8ab0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a8ab0: ld $ra, 0x10($sp)
label_0x6a8ab4:
    s0 = *(vec128_t*)(sp);                                      // 0x006a8ab4: lq $s0, 0($sp)
    return;                                                     // 0x006a8ab8: jr $ra
    sp = sp + 0x20;                                             // 0x006a8abc: addiu $sp, $sp, 0x20
}