void func_006e6aa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006e6aa0: addiu $sp, $sp, -0x30
    v0 = 0x48 << 16;                                            // 0x006e6aa4: lui $v0, 0x48
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e6aa8: sd $ra, 0x20($sp)
    at = 0x49 << 16;                                            // 0x006e6aac: lui $at, 0x49
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e6ab0: sq $s1, 0x10($sp)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e6ab4: addiu $v0, $v0, -0x42d0
    *(vec128_t*)(sp) = s0;                                      // 0x006e6ab8: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006e6abc: move $s1, $a0
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e6ac0: lbu $a0, 0x12bd($at)
    v1 = a0 << 4;                                               // 0x006e6ac4: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e6ac8: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e6acc: sll $v1, $v1, 8
    func_0058eb60();  // 58eb60                                 // 0x006e6ad0: jal 0x58eb60
    s0 = v0 + v1;                                               // 0x006e6ad4: addu $s0, $v0, $v1
    if (v0 != 0) goto label_0x6e6af4;                           // 0x006e6ad8: bnez $v0, 0x6e6af4
    v1 = 2;                                                     // 0x006e6adc: addiu $v1, $zero, 2
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x006e6ae0: lw $v1, 0xbb8($s0)
    v1 = v1 & 0x1b0;                                            // 0x006e6ae4: andi $v1, $v1, 0x1b0
    if (v1 == 0) goto label_0x6e6afc;                           // 0x006e6ae8: beqz $v1, 0x6e6afc
    a0 = 3;                                                     // 0x006e6aec: addiu $a0, $zero, 3
    v1 = 2;                                                     // 0x006e6af0: addiu $v1, $zero, 2
label_0x6e6af4:
    goto label_0x6e6b0c;                                        // 0x006e6af4: b 0x6e6b0c
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e6af8: sb $v1, 4($s1)
label_0x6e6afc:
    at = 0x49 << 16;                                            // 0x006e6afc: lui $at, 0x49
    v1 = 0xff;                                                  // 0x006e6b00: addiu $v1, $zero, 0xff
    g_00491359 = a0;  // Global at 0x00491359                   // 0x006e6b04: sb $a0, 0x1359($at)
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x006e6b08: sb $v1, 0x32($s0)
label_0x6e6b0c:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e6b0c: lb $a0, 4($s1)
    v1 = 2;                                                     // 0x006e6b10: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6e6bbc;                          // 0x006e6b14: beq $a0, $v1, 0x6e6bbc
    v1 = 1;                                                     // 0x006e6b18: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6e6b68;                          // 0x006e6b1c: beq $a0, $v1, 0x6e6b68
    /* nop */                                                   // 0x006e6b20: nop 
    if (a0 == 0) goto label_0x6e6b34;                           // 0x006e6b24: beqz $a0, 0x6e6b34
    /* nop */                                                   // 0x006e6b28: nop 
    goto label_0x6e6be4;                                        // 0x006e6b2c: b 0x6e6be4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e6b30: ld $ra, 0x20($sp)
label_0x6e6b34:
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e6b34: sb $v1, 4($s1)
    a0 = s0;                                                    // 0x006e6b38: move $a0, $s0
    func_00543dc0();  // 543dc0                                 // 0x006e6b3c: jal 0x543dc0
    a1 = 5;                                                     // 0x006e6b40: addiu $a1, $zero, 5
    v0 = 2;                                                     // 0x006e6b44: addiu $v0, $zero, 2
    a1 = 1;                                                     // 0x006e6b48: addiu $a1, $zero, 1
    *(uint8_t*)((s0) + 0xad4) = v0;                             // 0x006e6b4c: sb $v0, 0xad4($s0)
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x006e6b50: lw $a0, 0x60($s1)
    func_0065f600();  // 65f600                                 // 0x006e6b54: jal 0x65f600
    a2 = 0x12c;                                                 // 0x006e6b58: addiu $a2, $zero, 0x12c
    v1 = 2;                                                     // 0x006e6b5c: addiu $v1, $zero, 2
    goto label_0x6e6be0;                                        // 0x006e6b60: b 0x6e6be0
    *(uint8_t*)((s1) + 3) = v1;                                 // 0x006e6b64: sb $v1, 3($s1)
label_0x6e6b68:
    func_0065fb50();  // 65fb50                                 // 0x006e6b68: jal 0x65fb50
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x006e6b6c: lw $a0, 0x60($s1)
    v1 = 2;                                                     // 0x006e6b70: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x6e6be0;                          // 0x006e6b74: beq $v0, $v1, 0x6e6be0
    a1 = 1;                                                     // 0x006e6b78: addiu $a1, $zero, 1
    if (v0 == a1) goto label_0x6e6ba4;                          // 0x006e6b7c: beq $v0, $a1, 0x6e6ba4
    a0 = s0;                                                    // 0x006e6b80: move $a0, $s0
    if (v0 == 0) goto label_0x6e6b94;                           // 0x006e6b84: beqz $v0, 0x6e6b94
    /* nop */                                                   // 0x006e6b88: nop 
    goto label_0x6e6be0;                                        // 0x006e6b8c: b 0x6e6be0
    /* nop */                                                   // 0x006e6b90: nop 
label_0x6e6b94:
    a0 = *(int32_t*)((s1) + 0x64);                              // 0x006e6b94: lw $a0, 0x64($s1)
    func_00543620();  // 543620                                 // 0x006e6b98: jal 0x543620
    a2 = 0;                                                     // 0x006e6b9c: move $a2, $zero
    a0 = s0;                                                    // 0x006e6ba0: move $a0, $s0
label_0x6e6ba4:
    func_00543dc0();  // 543dc0                                 // 0x006e6ba4: jal 0x543dc0
    a1 = 0;                                                     // 0x006e6ba8: move $a1, $zero
    func_0058e1a0();  // 58e1a0                                 // 0x006e6bac: jal 0x58e1a0
    a0 = s1;                                                    // 0x006e6bb0: move $a0, $s1
    goto label_0x6e6be0;                                        // 0x006e6bb4: b 0x6e6be0
    /* nop */                                                   // 0x006e6bb8: nop 
label_0x6e6bbc:
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x006e6bbc: lw $a0, 0x60($s1)
    a1 = 0;                                                     // 0x006e6bc0: move $a1, $zero
    func_0065f600();  // 65f600                                 // 0x006e6bc4: jal 0x65f600
    a2 = 0;                                                     // 0x006e6bc8: move $a2, $zero
    a0 = s0;                                                    // 0x006e6bcc: move $a0, $s0
    func_00543dc0();  // 543dc0                                 // 0x006e6bd0: jal 0x543dc0
    a1 = 0;                                                     // 0x006e6bd4: move $a1, $zero
    func_0058e1a0();  // 58e1a0                                 // 0x006e6bd8: jal 0x58e1a0
    a0 = s1;                                                    // 0x006e6bdc: move $a0, $s1
label_0x6e6be0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e6be0: ld $ra, 0x20($sp)
label_0x6e6be4:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e6be4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e6be8: lq $s0, 0($sp)
    return;                                                     // 0x006e6bec: jr $ra
    sp = sp + 0x30;                                             // 0x006e6bf0: addiu $sp, $sp, 0x30
}