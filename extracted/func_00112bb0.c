void func_00112bb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = a3 << 0x10;                                            // 0x00112bb0: sll $a3, $a3, 0x10
    t1 = t1 << 0x10;                                            // 0x00112bb4: sll $t1, $t1, 0x10
    a3 = a3 >> 0x10;                                            // 0x00112bb8: sra $a3, $a3, 0x10
    t1 = t1 >> 0x10;                                            // 0x00112bbc: sra $t1, $t1, 0x10
    t1 = a3 + t1;                                               // 0x00112bc0: addu $t1, $a3, $t1
    a2 = a2 << 0x10;                                            // 0x00112bc4: sll $a2, $a2, 0x10
    t0 = t0 << 0x10;                                            // 0x00112bc8: sll $t0, $t0, 0x10
    t4 = *(uint8_t*)(sp);                                       // 0x00112bcc: lbu $t4, 0($sp)
    a2 = a2 >> 0x10;                                            // 0x00112bd0: sra $a2, $a2, 0x10
    t0 = t0 >> 0x10;                                            // 0x00112bd4: sra $t0, $t0, 0x10
    t1 = t1 << 4;                                               // 0x00112bd8: sll $t1, $t1, 4
    a3 = a3 << 4;                                               // 0x00112bdc: sll $a3, $a3, 4
    v1 = *(uint32_t*)((sp) + 0x10);                             // 0x00112be0: lwu $v1, 0x10($sp)
    t0 = a2 + t0;                                               // 0x00112be4: addu $t0, $a2, $t0
    t3 = t3 & 0xff;                                             // 0x00112be8: andi $t3, $t3, 0xff
    t5 = *(uint8_t*)((sp) + 8);                                 // 0x00112bec: lbu $t5, 8($sp)
    t3 = t3 << 8;  // 64-bit                                    // 0x00112bf0: dsll $t3, $t3, 8
    v0 = 0 | 0xfe00;                                            // 0x00112bf4: ori $v0, $zero, 0xfe00
    v0 = (int64_t)v0 << 0x2e;                                   // 0x00112bf8: dsll32 $v0, $v0, 0xe
    t0 = t0 << 4;                                               // 0x00112bfc: sll $t0, $t0, 4
    a2 = a2 << 4;                                               // 0x00112c00: sll $a2, $a2, 4
    t2 = t2 & 0xff;                                             // 0x00112c04: andi $t2, $t2, 0xff
    t4 = t4 << 0x10;  // 64-bit                                 // 0x00112c08: dsll $t4, $t4, 0x10
    a3 = a3 << 0x10;  // 64-bit                                 // 0x00112c0c: dsll $a3, $a3, 0x10
    t1 = t1 << 0x10;  // 64-bit                                 // 0x00112c10: dsll $t1, $t1, 0x10
    v1 = (int64_t)v1 << 0x20;                                   // 0x00112c14: dsll32 $v1, $v1, 0
    t2 = t2 | v0;                                               // 0x00112c18: or $t2, $t2, $v0
    t4 = t4 | t3;                                               // 0x00112c1c: or $t4, $t4, $t3
    a3 = a2 | a3;                                               // 0x00112c20: or $a3, $a2, $a3
    t1 = t0 | t1;                                               // 0x00112c24: or $t1, $t0, $t1
    a1 = a1 << 0x10;                                            // 0x00112c28: sll $a1, $a1, 0x10
    a2 = a0;                                                    // 0x00112c2c: move $a2, $a0
    t1 = t1 | v1;                                               // 0x00112c30: or $t1, $t1, $v1
    a3 = a3 | v1;                                               // 0x00112c34: or $a3, $a3, $v1
    t2 = t2 | t4;                                               // 0x00112c38: or $t2, $t2, $t4
    t5 = t5 << 0x18;  // 64-bit                                 // 0x00112c3c: dsll $t5, $t5, 0x18
    t0 = a1 >> 0x10;                                            // 0x00112c40: sra $t0, $a1, 0x10
    a0 = 0x47;                                                  // 0x00112c44: addiu $a0, $zero, 0x47
    a1 = 5;                                                     // 0x00112c48: addiu $a1, $zero, 5
    t2 = t2 | t5;                                               // 0x00112c4c: or $t2, $t2, $t5
    t3 = 3 << 16;                                               // 0x00112c50: lui $t3, 3
    v0 = 6;                                                     // 0x00112c54: addiu $v0, $zero, 6
    v1 = 1;                                                     // 0x00112c58: addiu $v1, $zero, 1
    *(uint64_t*)((a2) + 0x10) = v0;                             // 0x00112c5c: sd $v0, 0x10($a2)
    *(uint64_t*)((a2) + 0x28) = v1;                             // 0x00112c60: sd $v1, 0x28($a2)
    *(uint64_t*)((a2) + 0x20) = t2;                             // 0x00112c64: sd $t2, 0x20($a2)
    *(uint64_t*)((a2) + 0x30) = a3;                             // 0x00112c68: sd $a3, 0x30($a2)
    *(uint64_t*)((a2) + 0x48) = a1;                             // 0x00112c6c: sd $a1, 0x48($a2)
    *(uint64_t*)((a2) + 0x40) = t1;                             // 0x00112c70: sd $t1, 0x40($a2)
    *(uint64_t*)((a2) + 0x58) = a0;                             // 0x00112c74: sd $a0, 0x58($a2)
    *(uint64_t*)((a2) + 8) = a0;                                // 0x00112c78: sd $a0, 8($a2)
    *(uint64_t*)(a2) = t3;                                      // 0x00112c7c: sd $t3, 0($a2)
    *(uint64_t*)((a2) + 0x18) = 0;                              // 0x00112c80: sd $zero, 0x18($a2)
    if (t0 == 0) goto label_0x112ca4;                           // 0x00112c84: beqz $t0, 0x112ca4
    *(uint64_t*)((a2) + 0x38) = a1;                             // 0x00112c88: sd $a1, 0x38($a2)
    v0 = t0 & 3;                                                // 0x00112c8c: andi $v0, $t0, 3
    v1 = 1 << 16;                                               // 0x00112c90: lui $v1, 1
    v0 = v0 << 0x11;  // 64-bit                                 // 0x00112c94: dsll $v0, $v0, 0x11
    v0 = v0 | v1;                                               // 0x00112c98: or $v0, $v0, $v1
    goto label_0x112ca8;                                        // 0x00112c9c: b 0x112ca8
    *(uint64_t*)((a2) + 0x50) = v0;                             // 0x00112ca0: sd $v0, 0x50($a2)
label_0x112ca4:
    *(uint64_t*)((a2) + 0x50) = t3;                             // 0x00112ca4: sd $t3, 0x50($a2)
label_0x112ca8:
    /* memory sync */                                           // 0x00112ca8: sync 
    return;                                                     // 0x00112cac: jr $ra
    v0 = 6;                                                     // 0x00112cb0: addiu $v0, $zero, 6
}