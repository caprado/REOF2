void func_007d4a40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007d4a40: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x007d4a44: sd $ra, 0($sp)
    func_001cbff0();  // 1cbff0                                 // 0x007d4a48: jal 0x1cbff0
    a0 = g_0024ab70;  // Global at 0x0024ab70 (gp-0x6580)       // 0x007d4a4c: lw $a0, -0x6580($gp)
    a0 = 0x7d << 16;                                            // 0x007d4a50: lui $a0, 0x7d
    v0 = v0 & 0xff;                                             // 0x007d4a54: andi $v0, $v0, 0xff
    a2 = 0;                                                     // 0x007d4a58: move $a2, $zero
    a1 = 1;                                                     // 0x007d4a5c: addiu $a1, $zero, 1
    goto label_0x7d4a74;                                        // 0x007d4a60: b 0x7d4a74
    a0 = 0x007d7f70;  // a0 + 0x7f70                            // 0x007d4a64: addiu $a0, $a0, 0x7f70
label_0x7d4a68:
    v1 = a0 + a2;                                               // 0x007d4a68: addu $v1, $a0, $a2
    *(uint8_t*)((v1) + 0x38) = a1;                              // 0x007d4a6c: sb $a1, 0x38($v1)
    a2 = a2 + 1;                                                // 0x007d4a70: addiu $a2, $a2, 1
label_0x7d4a74:
    v1 = (a2 < v0) ? 1 : 0;                                     // 0x007d4a74: slt $v1, $a2, $v0
    /* nop */                                                   // 0x007d4a78: nop 
    if (v1 != 0) goto label_0x7d4a68;                           // 0x007d4a7c: bnez $v1, 0x7d4a68
    /* nop */                                                   // 0x007d4a80: nop 
    a0 = 0x7d << 16;                                            // 0x007d4a84: lui $a0, 0x7d
    goto label_0x7d4a9c;                                        // 0x007d4a88: b 0x7d4a9c
    a0 = 0x007d7f70;  // a0 + 0x7f70                            // 0x007d4a8c: addiu $a0, $a0, 0x7f70
label_0x7d4a90:
    v1 = a0 + a2;                                               // 0x007d4a90: addu $v1, $a0, $a2
    *(uint8_t*)((v1) + 0x38) = 0;                               // 0x007d4a94: sb $zero, 0x38($v1)
    a2 = a2 + 1;                                                // 0x007d4a98: addiu $a2, $a2, 1
label_0x7d4a9c:
    v1 = (a2 < 4) ? 1 : 0;                                      // 0x007d4a9c: slti $v1, $a2, 4
    /* nop */                                                   // 0x007d4aa0: nop 
    if (v1 != 0) goto label_0x7d4a90;                           // 0x007d4aa4: bnez $v1, 0x7d4a90
    /* nop */                                                   // 0x007d4aa8: nop 
    ra = *(int64_t*)(sp);                                       // 0x007d4aac: ld $ra, 0($sp)
    return;                                                     // 0x007d4ab0: jr $ra
    sp = sp + 0x10;                                             // 0x007d4ab4: addiu $sp, $sp, 0x10
}