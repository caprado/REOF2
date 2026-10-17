void func_00555af0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00555af0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00555af4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00555af8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00555afc: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00555b00: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00555b04: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x00555b08: move $s1, $a1
    s0 = a2;                                                    // 0x00555b0c: move $s0, $a2
    a0 = 0x64 << 16;                                            // 0x00555b10: lui $a0, 0x64
    a0 = 0x00638d34;  // a0 + -0x72cc                           // 0x00555b14: addiu $a0, $a0, -0x72cc
    a1 = 0;                                                     // 0x00555b18: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00555b1c: jal 0x107c70
    a2 = 0x10c;                                                 // 0x00555b20: addiu $a2, $zero, 0x10c
    func_0010ae00();  // 10ae00                                 // 0x00555b24: jal 0x10ae00
    a0 = s1;                                                    // 0x00555b28: move $a0, $s1
    a0 = 0x64 << 16;                                            // 0x00555b2c: lui $a0, 0x64
    a2 = v0;                                                    // 0x00555b30: move $a2, $v0
    a0 = 0x00638d3c;  // a0 + -0x72c4                           // 0x00555b34: addiu $a0, $a0, -0x72c4
    func_0010b2a0();  // 10b2a0                                 // 0x00555b38: jal 0x10b2a0
    a1 = s1;                                                    // 0x00555b3c: move $a1, $s1
    a0 = 0x64 << 16;                                            // 0x00555b40: lui $a0, 0x64
    a1 = s0;                                                    // 0x00555b44: move $a1, $s0
    a0 = 0x00638d50;  // a0 + -0x72b0                           // 0x00555b48: addiu $a0, $a0, -0x72b0
    func_00107ab8();  // 107ab8                                 // 0x00555b4c: jal 0x107ab8
    a2 = 0xf0;                                                  // 0x00555b50: addiu $a2, $zero, 0xf0
    if (s2 != 0) goto label_0x555b90;                           // 0x00555b54: bnez $s2, 0x555b90
    a0 = 0x64 << 16;                                            // 0x00555b58: lui $a0, 0x64
    a0 = 0x64 << 16;                                            // 0x00555b5c: lui $a0, 0x64
    a1 = 0x5f << 16;                                            // 0x00555b60: lui $a1, 0x5f
    a0 = 0x00639450;  // a0 + -0x6bb0                           // 0x00555b64: addiu $a0, $a0, -0x6bb0
    a1 = 0x005f16f8;  // a1 + 0x16f8                            // 0x00555b68: addiu $a1, $a1, 0x16f8
    func_0010b2a0();  // 10b2a0                                 // 0x00555b6c: jal 0x10b2a0
    a2 = 6;                                                     // 0x00555b70: addiu $a2, $zero, 6
    a0 = 0x64 << 16;                                            // 0x00555b74: lui $a0, 0x64
    a1 = 0;                                                     // 0x00555b78: move $a1, $zero
    a0 = 0x00638d34;  // a0 + -0x72cc                           // 0x00555b7c: addiu $a0, $a0, -0x72cc
    func_00107c70();  // 107c70                                 // 0x00555b80: jal 0x107c70
    a2 = 8;                                                     // 0x00555b84: addiu $a2, $zero, 8
    goto label_0x555bb8;                                        // 0x00555b88: b 0x555bb8
    a0 = s1;                                                    // 0x00555b8c: move $a0, $s1
label_0x555b90:
    a1 = s2;                                                    // 0x00555b90: move $a1, $s2
    a0 = 0x00639450;  // a0 + -0x6bb0                           // 0x00555b94: addiu $a0, $a0, -0x6bb0
    func_0010b2a0();  // 10b2a0                                 // 0x00555b98: jal 0x10b2a0
    a2 = 6;                                                     // 0x00555b9c: addiu $a2, $zero, 6
    a0 = 0x64 << 16;                                            // 0x00555ba0: lui $a0, 0x64
    a1 = s2;                                                    // 0x00555ba4: move $a1, $s2
    a0 = 0x00638d34;  // a0 + -0x72cc                           // 0x00555ba8: addiu $a0, $a0, -0x72cc
    func_0010b2a0();  // 10b2a0                                 // 0x00555bac: jal 0x10b2a0
    a2 = 6;                                                     // 0x00555bb0: addiu $a2, $zero, 6
    a0 = s1;                                                    // 0x00555bb4: move $a0, $s1
label_0x555bb8:
    func_0010ae00();  // 10ae00                                 // 0x00555bb8: jal 0x10ae00
    /* nop */                                                   // 0x00555bbc: nop 
    s0 = v0;                                                    // 0x00555bc0: move $s0, $v0
    a0 = 0x64 << 16;                                            // 0x00555bc4: lui $a0, 0x64
    a1 = s1;                                                    // 0x00555bc8: move $a1, $s1
    a0 = 0x00639458;  // a0 + -0x6ba8                           // 0x00555bcc: addiu $a0, $a0, -0x6ba8
    func_0010b2a0();  // 10b2a0                                 // 0x00555bd0: jal 0x10b2a0
    a2 = s0;                                                    // 0x00555bd4: move $a2, $s0
    v0 = 0x64 << 16;                                            // 0x00555bd8: lui $v0, 0x64
    v0 = 0x00639458;  // v0 + -0x6ba8                           // 0x00555bdc: addiu $v0, $v0, -0x6ba8
    v0 = v0 + s0;                                               // 0x00555be0: addu $v0, $v0, $s0
    func_00557360();  // 557360                                 // 0x00555be4: jal 0x557360
    *(uint8_t*)(v0) = 0;                                        // 0x00555be8: sb $zero, 0($v0)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00555bec: ld $ra, 0x30($sp)
    v0 = 0;                                                     // 0x00555bf0: move $v0, $zero
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00555bf4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00555bf8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00555bfc: lq $s0, 0($sp)
    return;                                                     // 0x00555c00: jr $ra
    sp = sp + 0x40;                                             // 0x00555c04: addiu $sp, $sp, 0x40
}