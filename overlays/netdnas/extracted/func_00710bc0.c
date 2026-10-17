void func_00710bc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00710bc0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x00710bc4: sd $s6, 0x40($sp)
    s6 = 0;                                                     // 0x00710bc8: move $s6, $zero
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x00710bcc: sd $s7, 0x48($sp)
    s7 = a0;                                                    // 0x00710bd0: move $s7, $a0
    *(uint64_t*)((sp) + 0x50) = fp;                             // 0x00710bd4: sd $fp, 0x50($sp)
    fp = 0;                                                     // 0x00710bd8: move $fp, $zero
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00710bdc: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00710be0: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00710be4: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00710be8: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x00710bec: sd $s4, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x00710bf0: sd $s5, 0x38($sp)
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x00710bf4: sd $ra, 0x58($sp)
    a1 = *(int32_t*)((a1) + 8);                                 // 0x00710bf8: lw $a1, 8($a1)
    *(uint32_t*)((sp) + 4) = a1;                                // 0x00710bfc: sw $a1, 4($sp)
    v0 = *(int32_t*)((s7) + 4);                                 // 0x00710c00: lw $v0, 4($s7)
    s2 = *(int32_t*)((s7) + 8);                                 // 0x00710c04: lw $s2, 8($s7)
    if (v0 <= 0) goto label_0x710cdc;                           // 0x00710c08: blez $v0, 0x710cdc
    *(uint32_t*)(sp) = 0;                                       // 0x00710c0c: sw $zero, 0($sp)
    s5 = s2;                                                    // 0x00710c10: move $s5, $s2
    s4 = a1;                                                    // 0x00710c14: move $s4, $a1
label_0x710c18:
    s2 = *(int64_t*)(s5);                                       // 0x00710c18: ld $s2, 0($s5)
    s5 = s5 + 8;                                                // 0x00710c1c: addiu $s5, $s5, 8
    v0 = *(int32_t*)(sp);                                       // 0x00710c20: lw $v0, 0($sp)
    v1 = 0xffff << 16;                                          // 0x00710c24: lui $v1, 0xffff
    v1 = (uint64_t)v1 >> 0x20;                                  // 0x00710c28: dsrl32 $v1, $v1, 0
    s3 = s2 & v1;                                               // 0x00710c2c: and $s3, $s2, $v1
    s2 = (uint64_t)s2 >> 0x20;                                  // 0x00710c30: dsrl32 $s2, $s2, 0
    v0 = v0 + 2;                                                // 0x00710c34: addiu $v0, $v0, 2
    a0 = s3;                                                    // 0x00710c38: move $a0, $s3
    a1 = s3;                                                    // 0x00710c3c: move $a1, $s3
    func_0010f748();  // 10f748                                 // 0x00710c40: jal 0x10f748
    *(uint32_t*)(sp) = v0;                                      // 0x00710c44: sw $v0, 0($sp)
    a0 = s2;                                                    // 0x00710c48: move $a0, $s2
    a1 = s2;                                                    // 0x00710c4c: move $a1, $s2
    func_0010f748();  // 10f748                                 // 0x00710c50: jal 0x10f748
    s1 = v0;                                                    // 0x00710c54: move $s1, $v0
    a0 = s3;                                                    // 0x00710c58: move $a0, $s3
    a1 = s2;                                                    // 0x00710c5c: move $a1, $s2
    func_0010f748();  // 10f748                                 // 0x00710c60: jal 0x10f748
    s0 = v0;                                                    // 0x00710c64: move $s0, $v0
    v1 = 0 | 0x8000;                                            // 0x00710c68: ori $v1, $zero, 0x8000
    v1 = v1 << 0x11;  // 64-bit                                 // 0x00710c6c: dsll $v1, $v1, 0x11
    a3 = v0 << 1;  // 64-bit                                    // 0x00710c70: dsll $a3, $v0, 1
    a0 = *(int64_t*)(s4);                                       // 0x00710c74: ld $a0, 0($s4)
    a2 = s0 + v1;  // 64-bit                                    // 0x00710c78: daddu $a2, $s0, $v1
    v1 = ((unsigned)a3 < (unsigned)v0) ? 1 : 0;                 // 0x00710c7c: sltu $v1, $a3, $v0
    a1 = (uint64_t)a3 >> 0x20;                                  // 0x00710c80: dsrl32 $a1, $a3, 0
    a3 = (int64_t)v0 << 0x21;                                   // 0x00710c84: dsll32 $a3, $v0, 1
    if (v1 != 0) s0 = a2;                                       // 0x00710c88: movn $s0, $a2, $v1
    s1 = s1 + a3;  // 64-bit                                    // 0x00710c8c: daddu $s1, $s1, $a3
    v1 = ((unsigned)s1 < (unsigned)a3) ? 1 : 0;                 // 0x00710c90: sltu $v1, $s1, $a3
    s1 = s1 + a0;  // 64-bit                                    // 0x00710c94: daddu $s1, $s1, $a0
    s0 = s0 + a1;  // 64-bit                                    // 0x00710c98: daddu $s0, $s0, $a1
    a0 = ((unsigned)s1 < (unsigned)a0) ? 1 : 0;                 // 0x00710c9c: sltu $a0, $s1, $a0
    s0 = s0 + v1;  // 64-bit                                    // 0x00710ca0: daddu $s0, $s0, $v1
    v1 = *(int64_t*)((s4) + 8);                                 // 0x00710ca4: ld $v1, 8($s4)
    s1 = s1 + s6;  // 64-bit                                    // 0x00710ca8: daddu $s1, $s1, $s6
    s0 = s0 + a0;  // 64-bit                                    // 0x00710cac: daddu $s0, $s0, $a0
    v0 = ((unsigned)s1 < (unsigned)s6) ? 1 : 0;                 // 0x00710cb0: sltu $v0, $s1, $s6
    *(uint64_t*)(s4) = s1;                                      // 0x00710cb4: sd $s1, 0($s4)
    s0 = s0 + v0;  // 64-bit                                    // 0x00710cb8: daddu $s0, $s0, $v0
    fp = fp + 1;                                                // 0x00710cbc: addiu $fp, $fp, 1
    s0 = s0 + v1;  // 64-bit                                    // 0x00710cc0: daddu $s0, $s0, $v1
    *(uint64_t*)((s4) + 8) = s0;                                // 0x00710cc4: sd $s0, 8($s4)
    s4 = s4 + 0x10;                                             // 0x00710cc8: addiu $s4, $s4, 0x10
    v0 = *(int32_t*)((s7) + 4);                                 // 0x00710ccc: lw $v0, 4($s7)
    v0 = (fp < v0) ? 1 : 0;                                     // 0x00710cd0: slt $v0, $fp, $v0
    if (v0 != 0) goto label_0x710c18;                           // 0x00710cd4: bnez $v0, 0x710c18
    s6 = ((unsigned)s0 < (unsigned)v1) ? 1 : 0;                 // 0x00710cd8: sltu $s6, $s0, $v1
label_0x710cdc:
    if (s6 == 0) goto label_0x710d40;                           // 0x00710cdc: beqz $s6, 0x710d40
    v0 = *(int32_t*)(sp);                                       // 0x00710ce0: lw $v0, 0($sp)
    v1 = -1;                                                    // 0x00710ce4: addiu $v1, $zero, -1
    a1 = v0 << 3;                                               // 0x00710ce8: sll $a1, $v0, 3
    v0 = *(int32_t*)((sp) + 4);                                 // 0x00710cec: lw $v0, 4($sp)
    a0 = a1 + v0;                                               // 0x00710cf0: addu $a0, $a1, $v0
    v0 = *(int64_t*)(a0);                                       // 0x00710cf4: ld $v0, 0($a0)
    if (v0 != v1) goto label_0x710d30;                          // 0x00710cf8: bne $v0, $v1, 0x710d30
    v0 = *(int32_t*)((sp) + 4);                                 // 0x00710cfc: lw $v0, 4($sp)
    v1 = a0;                                                    // 0x00710d00: move $v1, $a0
    a0 = a1;                                                    // 0x00710d04: move $a0, $a1
    a2 = -1;                                                    // 0x00710d08: addiu $a2, $zero, -1
    /* nop */                                                   // 0x00710d0c: nop 
label_0x710d10:
    *(uint64_t*)(v1) = 0;                                       // 0x00710d10: sd $zero, 0($v1)
    v1 = v1 + 8;                                                // 0x00710d14: addiu $v1, $v1, 8
    a0 = a0 + 8;                                                // 0x00710d18: addiu $a0, $a0, 8
    v0 = *(int64_t*)(v1);                                       // 0x00710d1c: ld $v0, 0($v1)
    /* nop */                                                   // 0x00710d20: nop 
    if (v0 == a2) goto label_0x710d10;                          // 0x00710d24: beq $v0, $a2, 0x710d10
    a1 = a0;                                                    // 0x00710d28: move $a1, $a0
    v0 = *(int32_t*)((sp) + 4);                                 // 0x00710d2c: lw $v0, 4($sp)
label_0x710d30:
    v1 = a1 + v0;                                               // 0x00710d30: addu $v1, $a1, $v0
    v0 = *(int64_t*)(v1);                                       // 0x00710d34: ld $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x00710d38: daddiu $v0, $v0, 1
    *(uint64_t*)(v1) = v0;                                      // 0x00710d3c: sd $v0, 0($v1)
label_0x710d40:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00710d40: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00710d44: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00710d48: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00710d4c: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x00710d50: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x00710d54: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x00710d58: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x00710d5c: ld $s7, 0x48($sp)
    fp = *(int64_t*)((sp) + 0x50);                              // 0x00710d60: ld $fp, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x00710d64: ld $ra, 0x58($sp)
    return;                                                     // 0x00710d68: jr $ra
    sp = sp + 0x60;                                             // 0x00710d6c: addiu $sp, $sp, 0x60
}