void func_006f8240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f8240: addiu $sp, $sp, -0x30
    v0 = 0x36 << 16;                                            // 0x006f8244: lui $v0, 0x36
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f8248: sd $ra, 0x20($sp)
    v0 = 0x00362c70;  // v0 + 0x2c70                            // 0x006f824c: addiu $v0, $v0, 0x2c70
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006f8250: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f8254: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006f8258: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0xfd1);                             // 0x006f825c: lbu $a0, 0xfd1($a0)
    v1 = a0 << 4;                                               // 0x006f8260: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x006f8264: subu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x006f8268: sll $v1, $v1, 3
    func_001afb50();  // 1afb50                                 // 0x006f826c: jal 0x1afb50
    s1 = v0 + v1;                                               // 0x006f8270: addu $s1, $v0, $v1
    a0 = 1;                                                     // 0x006f8274: addiu $a0, $zero, 1
    if (v0 != a0) goto label_0x6f82e0;                          // 0x006f8278: bne $v0, $a0, 0x6f82e0
    /* nop */                                                   // 0x006f827c: nop 
    v0 = *(uint8_t*)((s1) + 3);                                 // 0x006f8280: lbu $v0, 3($s1)
    if (v0 != 0) goto label_0x6f82e0;                           // 0x006f8284: bnez $v0, 0x6f82e0
    /* nop */                                                   // 0x006f8288: nop 
    func_00660c70();  // 660c70                                 // 0x006f828c: jal 0x660c70
    a1 = *(uint8_t*)((s0) + 0xfd1);                             // 0x006f8290: lbu $a1, 0xfd1($s0)
    if (v0 == 0) goto label_0x6f8314;                           // 0x006f8294: beqz $v0, 0x6f8314
    a0 = s0;                                                    // 0x006f8298: move $a0, $s0
    *(uint8_t*)((s0) + 0xfef) = 0;                              // 0x006f829c: sb $zero, 0xfef($s0)
    v1 = 2;                                                     // 0x006f82a0: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 0xfee) = 0;                              // 0x006f82a4: sb $zero, 0xfee($s0)
    v0 = 1;                                                     // 0x006f82a8: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xfed) = 0;                              // 0x006f82ac: sb $zero, 0xfed($s0)
    a0 = s0;                                                    // 0x006f82b0: move $a0, $s0
    *(uint8_t*)((s0) + 0xfec) = 0;                              // 0x006f82b4: sb $zero, 0xfec($s0)
    a1 = 0;                                                     // 0x006f82b8: move $a1, $zero
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006f82bc: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006f82c0: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006f82c4: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x006f82c8: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 0xfeb) = v1;                             // 0x006f82cc: sb $v1, 0xfeb($s0)
    func_00663d10();  // 663d10                                 // 0x006f82d0: jal 0x663d10
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x006f82d4: sb $v0, 1($s0)
    goto label_0x6f8310;                                        // 0x006f82d8: b 0x6f8310
    /* nop */                                                   // 0x006f82dc: nop 
label_0x6f82e0:
    *(uint8_t*)((s0) + 0xfef) = 0;                              // 0x006f82e0: sb $zero, 0xfef($s0)
    v1 = 2;                                                     // 0x006f82e4: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 0xfee) = 0;                              // 0x006f82e8: sb $zero, 0xfee($s0)
    v0 = 1;                                                     // 0x006f82ec: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xfed) = 0;                              // 0x006f82f0: sb $zero, 0xfed($s0)
    *(uint8_t*)((s0) + 0xfec) = 0;                              // 0x006f82f4: sb $zero, 0xfec($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006f82f8: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006f82fc: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006f8300: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x006f8304: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 0xfeb) = v1;                             // 0x006f8308: sb $v1, 0xfeb($s0)
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x006f830c: sb $v0, 1($s0)
label_0x6f8310:
    a0 = s0;                                                    // 0x006f8310: move $a0, $s0
label_0x6f8314:
    func_006005d0();  // 6005d0                                 // 0x006f8314: jal 0x6005d0
    a1 = s0 + 0x10c0;                                           // 0x006f8318: addiu $a1, $s0, 0x10c0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f831c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006f8320: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f8324: lq $s0, 0($sp)
    return;                                                     // 0x006f8328: jr $ra
    sp = sp + 0x30;                                             // 0x006f832c: addiu $sp, $sp, 0x30
}