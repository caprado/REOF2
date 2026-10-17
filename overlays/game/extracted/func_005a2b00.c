void func_005a2b00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a2b00: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x005a2b04: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a2b08: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a2b0c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x005a2b10: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x005a2b14: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x005a2b18: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005a2b1c: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x005a2b20: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x005a2b24: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x5a2b34;                           // 0x005a2b28: beqz $v0, 0x5a2b34
    /* nop */                                                   // 0x005a2b2c: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005a2b30: sb $zero, 0xa($s0)
label_0x5a2b34:
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005a2b34: lb $v1, 1($s0)
    if (v1 == 0) goto label_0x5a2bd4;                           // 0x005a2b38: beqz $v1, 0x5a2bd4
    /* nop */                                                   // 0x005a2b3c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005a2b40: lbu $v1, 0xa($s0)
    a1 = 1;                                                     // 0x005a2b44: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x5a2bd4;                          // 0x005a2b48: beq $v1, $a1, 0x5a2bd4
    /* nop */                                                   // 0x005a2b4c: nop 
    if (v1 == 0) goto label_0x5a2b60;                           // 0x005a2b50: beqz $v1, 0x5a2b60
    /* nop */                                                   // 0x005a2b54: nop 
    goto label_0x5a2bd8;                                        // 0x005a2b58: b 0x5a2bd8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a2b5c: ld $ra, 0x10($sp)
label_0x5a2b60:
    v1 = v1 + 1;                                                // 0x005a2b60: addiu $v1, $v1, 1
    v0 = 0xa0;                                                  // 0x005a2b64: addiu $v0, $zero, 0xa0
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005a2b68: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x005a2b6c: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x005a2b70: sb $v0, 0x54b($s0)
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x005a2b74: lw $v0, 0xbb8($s0)
    v0 = v0 | 0x140;                                            // 0x005a2b78: ori $v0, $v0, 0x140
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x005a2b7c: sw $v0, 0xbb8($s0)
    *(uint8_t*)((s0) + 0xd14) = a1;                             // 0x005a2b80: sb $a1, 0xd14($s0)
    func_0063b140();  // 63b140                                 // 0x005a2b84: jal 0x63b140
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x005a2b88: sh $zero, 0x540($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x005a2b8c: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x005a2b90: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x005a2b94: sw $zero, 0x4ec($s0)
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x005a2b98: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x5a2bb0;                           // 0x005a2b9c: bnez $v0, 0x5a2bb0
    a0 = s0;                                                    // 0x005a2ba0: move $a0, $s0
    func_001af880();  // 1af880                                 // 0x005a2ba4: jal 0x1af880
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x005a2ba8: lbu $a0, 3($s0)
    a0 = s0;                                                    // 0x005a2bac: move $a0, $s0
label_0x5a2bb0:
    func_001afb80();  // 1afb80                                 // 0x005a2bb0: jal 0x1afb80
    /* nop */                                                   // 0x005a2bb4: nop 
    v1 = 1;                                                     // 0x005a2bb8: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5a2bd4;                          // 0x005a2bbc: bne $v0, $v1, 0x5a2bd4
    at = 0x49 << 16;                                            // 0x005a2bc0: lui $at, 0x49
    a0 = s0;                                                    // 0x005a2bc4: move $a0, $s0
    g_00491347 = v1;  // Global at 0x00491347                   // 0x005a2bc8: sb $v1, 0x1347($at)
    func_001b83f0();  // 1b83f0                                 // 0x005a2bcc: jal 0x1b83f0
    a1 = 0;                                                     // 0x005a2bd0: move $a1, $zero
label_0x5a2bd4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a2bd4: ld $ra, 0x10($sp)
label_0x5a2bd8:
    s0 = *(vec128_t*)(sp);                                      // 0x005a2bd8: lq $s0, 0($sp)
    return;                                                     // 0x005a2bdc: jr $ra
    sp = sp + 0x20;                                             // 0x005a2be0: addiu $sp, $sp, 0x20
}