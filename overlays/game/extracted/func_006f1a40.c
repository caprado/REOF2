void func_006f1a40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006f1a40: addiu $sp, $sp, -0x10
    v1 = 1;                                                     // 0x006f1a44: addiu $v1, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x006f1a48: sd $ra, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006f1a4c: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6f1a80;                          // 0x006f1a50: beq $a1, $v1, 0x6f1a80
    /* nop */                                                   // 0x006f1a54: nop 
    if (a1 == 0) goto label_0x6f1a68;                           // 0x006f1a58: beqz $a1, 0x6f1a68
    /* nop */                                                   // 0x006f1a5c: nop 
    goto label_0x6f1a94;                                        // 0x006f1a60: b 0x6f1a94
    ra = *(int64_t*)(sp);                                       // 0x006f1a64: ld $ra, 0($sp)
label_0x6f1a68:
    v0 = a1 + 1;                                                // 0x006f1a68: addiu $v0, $a1, 1
    a1 = 2;                                                     // 0x006f1a6c: addiu $a1, $zero, 2
    func_006f1f50();  // 6f1f50                                 // 0x006f1a70: jal 0x6f1f50
    *(uint8_t*)((a0) + 0xa) = v0;                               // 0x006f1a74: sb $v0, 0xa($a0)
    goto label_0x6f1a90;                                        // 0x006f1a78: b 0x6f1a90
    /* nop */                                                   // 0x006f1a7c: nop 
label_0x6f1a80:
    v0 = 0x3f80 << 16;                                          // 0x006f1a80: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f1a84: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f1a88: jal 0x55eb00
    /* nop */                                                   // 0x006f1a8c: nop 
label_0x6f1a90:
    ra = *(int64_t*)(sp);                                       // 0x006f1a90: ld $ra, 0($sp)
label_0x6f1a94:
    return;                                                     // 0x006f1a94: jr $ra
    sp = sp + 0x10;                                             // 0x006f1a98: addiu $sp, $sp, 0x10
}