void func_006b1b28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = 0x73 << 16;                                            // 0x006b1b28: lui $a0, 0x73
    sp = sp + -0x40;                                            // 0x006b1b2c: addiu $sp, $sp, -0x40
    v1 = g_0072ff2c;  // Global at 0x0072ff2c                   // 0x006b1b30: lw $v1, -0xd4($a0)
    v0 = -8;                                                    // 0x006b1b34: addiu $v0, $zero, -8
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006b1b38: sd $s0, 0x30($sp)
    if (v1 == 0) goto label_0x6b1c2c;                           // 0x006b1b3c: beqz $v1, 0x6b1c2c
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x006b1b40: sd $ra, 0x38($sp)
    func_006afc70();  // 6afc70                                 // 0x006b1b44: jal 0x6afc70
    /* nop */                                                   // 0x006b1b48: nop 
    if (v0 > 0) { v0 = 0x73 << 16; goto label_0x6b1b64; }       // 0x006b1b4c: bgtzl $v0, 0x6b1b64
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1b50: lui $v0, 0x73
    func_006afc80();  // 6afc80                                 // 0x006b1b54: jal 0x6afc80
    /* nop */                                                   // 0x006b1b58: nop 
    if (v0 <= 0) goto label_0x6b1bc0;                           // 0x006b1b5c: blez $v0, 0x6b1bc0
    v0 = 0x73 << 16;                                            // 0x006b1b60: lui $v0, 0x73
label_0x6b1b64:
    a1 = sp;                                                    // 0x006b1b64: move $a1, $sp
    s0 = 0x0072ff30;  // v0 + -0xd0                             // 0x006b1b68: addiu $s0, $v0, -0xd0
    func_001141e0();  // 1141e0                                 // 0x006b1b6c: jal 0x1141e0
    a0 = g_00730348;  // Global at 0x00730348                   // 0x006b1b70: lw $a0, 0x418($s0)
    if (v0 < 0) goto label_0x6b1c2c;                            // 0x006b1b74: bltz $v0, 0x6b1c2c
    a0 = *(int32_t*)(sp);                                       // 0x006b1b78: lw $a0, 0($sp)
    v1 = 2;                                                     // 0x006b1b7c: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x6b1c2c;                          // 0x006b1b80: bne $a0, $v1, 0x6b1c2c
    v0 = -6;                                                    // 0x006b1b84: addiu $v0, $zero, -6
    a0 = 1 << 16;                                               // 0x006b1b88: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b1b8c: addu $a0, $a0, $s0
    func_00114320();  // 114320                                 // 0x006b1b90: jal 0x114320
    a0 = *(int32_t*)((a0) + 0x6c8);                             // 0x006b1b94: lw $a0, 0x6c8($a0)
    v1 = 1;                                                     // 0x006b1b98: addiu $v1, $zero, 1
    a0 = 1 << 16;                                               // 0x006b1b9c: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b1ba0: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6c8);                             // 0x006b1ba4: lw $a0, 0x6c8($a0)
    at = 1 << 16;                                               // 0x006b1ba8: lui $at, 1
    at = at + s0;                                               // 0x006b1bac: addu $at, $at, $s0
    func_00114300();  // 114300                                 // 0x006b1bb0: jal 0x114300
    *(uint32_t*)((at) + 0x6f4) = v1;                            // 0x006b1bb4: sw $v1, 0x6f4($at)
    goto label_0x6b1c2c;                                        // 0x006b1bb8: b 0x6b1c2c
    v0 = 0;                                                     // 0x006b1bbc: move $v0, $zero
label_0x6b1bc0:
    s0 = 0x0072ff30;  // v0 + -0xd0                             // 0x006b1bc0: addiu $s0, $v0, -0xd0
    a0 = 1 << 16;                                               // 0x006b1bc4: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b1bc8: addu $a0, $a0, $s0
    func_00114320();  // 114320                                 // 0x006b1bcc: jal 0x114320
    a0 = *(int32_t*)((a0) + 0x6c8);                             // 0x006b1bd0: lw $a0, 0x6c8($a0)
    v1 = 1;                                                     // 0x006b1bd4: addiu $v1, $zero, 1
    a0 = 1 << 16;                                               // 0x006b1bd8: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b1bdc: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6c8);                             // 0x006b1be0: lw $a0, 0x6c8($a0)
    at = 1 << 16;                                               // 0x006b1be4: lui $at, 1
    at = at + s0;                                               // 0x006b1be8: addu $at, $at, $s0
    func_00114300();  // 114300                                 // 0x006b1bec: jal 0x114300
    *(uint32_t*)((at) + 0x6f4) = v1;                            // 0x006b1bf0: sw $v1, 0x6f4($at)
    a0 = 1 << 16;                                               // 0x006b1bf4: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b1bf8: addu $a0, $a0, $s0
    func_00114330();  // 114330                                 // 0x006b1bfc: jal 0x114330
    a0 = *(int32_t*)((a0) + 0x6d0);                             // 0x006b1c00: lw $a0, 0x6d0($a0)
    if (v0 < 0) goto label_0x6b1c2c;                            // 0x006b1c04: bltz $v0, 0x6b1c2c
    v0 = 0;                                                     // 0x006b1c08: move $v0, $zero
    v0 = 1 << 16;                                               // 0x006b1c0c: lui $v0, 1
    v0 = v0 + s0;                                               // 0x006b1c10: addu $v0, $v0, $s0
    v0 = *(int32_t*)((v0) + 0x728);                             // 0x006b1c14: lw $v0, 0x728($v0)
    /* call function at address in v0 */                        // 0x006b1c18: jalr $v0
    /* nop */                                                   // 0x006b1c1c: nop 
    if (v0 >= 0) { v0 = 0; goto label_0x6b1c2c; }               // 0x006b1c20: bgezl $v0, 0x6b1c2c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1c24: move $v0, $zero
    v0 = -6;                                                    // 0x006b1c28: addiu $v0, $zero, -6
label_0x6b1c2c:
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006b1c2c: ld $s0, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x006b1c30: ld $ra, 0x38($sp)
    return;                                                     // 0x006b1c34: jr $ra
    sp = sp + 0x40;                                             // 0x006b1c38: addiu $sp, $sp, 0x40
}