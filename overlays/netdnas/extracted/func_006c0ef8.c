void func_006c0ef8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006c0ef8: addiu $sp, $sp, -0x90
    a3 = (int64_t)a3 << 0x20;                                   // 0x006c0efc: dsll32 $a3, $a3, 0
    a3 = (int64_t)a3 >> 0x20;                                   // 0x006c0f00: dsra32 $a3, $a3, 0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c0f04: sd $s2, 0x20($sp)
    s2 = a1;                                                    // 0x006c0f08: move $s2, $a1
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x006c0f0c: sd $s7, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006c0f10: sd $s6, 0x60($sp)
    s7 = 0 | 0x9000;                                            // 0x006c0f14: ori $s7, $zero, 0x9000
    s7 = s7 << 0x16;  // 64-bit                                 // 0x006c0f18: dsll $s7, $s7, 0x16
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006c0f1c: sd $s5, 0x50($sp)
    s6 = a2;                                                    // 0x006c0f20: move $s6, $a2
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c0f24: sd $s4, 0x40($sp)
    s5 = s2;                                                    // 0x006c0f28: move $s5, $s2
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c0f2c: sd $s3, 0x30($sp)
    s4 = s2 + a3;                                               // 0x006c0f30: addu $s4, $s2, $a3
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c0f34: sd $s1, 0x10($sp)
    s3 = 0;                                                     // 0x006c0f38: move $s3, $zero
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006c0f3c: sd $ra, 0x80($sp)
    s1 = a0;                                                    // 0x006c0f40: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006c0f44: sd $s0, 0($sp)
label_0x6c0f48:
    if (s3 != 0) { v0 = *(int32_t*)((s1) + 0x1c); goto label_0x6c101c; }  // 0x006c0f48: bnezl $s3, 0x6c101c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c0f4c: lw $v0, 0x1c($s1)
    a0 = *(uint8_t*)((s1) + 0x16);                              // 0x006c0f50: lbu $a0, 0x16($s1)
    v0 = a0 & 8;                                                // 0x006c0f54: andi $v0, $a0, 8
    if (v0 != 0) goto label_0x6c1044;                           // 0x006c0f58: bnez $v0, 0x6c1044
    v0 = 0xc;                                                   // 0x006c0f5c: addiu $v0, $zero, 0xc
    v0 = *(int32_t*)(s1);                                       // 0x006c0f60: lw $v0, 0($s1)
    v1 = *(uint8_t*)((s1) + 0x15);                              // 0x006c0f64: lbu $v1, 0x15($s1)
    v0 = s2 + v0;                                               // 0x006c0f68: addu $v0, $s2, $v0
    v0 = v0 + v1;                                               // 0x006c0f6c: addu $v0, $v0, $v1
    v0 = ((unsigned)s4 < (unsigned)v0) ? 1 : 0;                 // 0x006c0f70: sltu $v0, $s4, $v0
    if (v0 != 0) goto label_0x6c1044;                           // 0x006c0f74: bnez $v0, 0x6c1044
    v0 = 2;                                                     // 0x006c0f78: addiu $v0, $zero, 2
    v0 = *(uint8_t*)((s1) + 0x14);                              // 0x006c0f7c: lbu $v0, 0x14($s1)
    v0 = v0 & 8;                                                // 0x006c0f80: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x6c0fa4;                           // 0x006c0f84: bnez $v0, 0x6c0fa4
    v0 = a0 & 4;                                                // 0x006c0f88: andi $v0, $a0, 4
    a0 = s2;                                                    // 0x006c0f8c: move $a0, $s2
    func_006c1070();  // 6c1070                                 // 0x006c0f90: jal 0x6c1070
    a1 = s1;                                                    // 0x006c0f94: move $a1, $s1
    a0 = *(uint8_t*)((s1) + 0x16);                              // 0x006c0f98: lbu $a0, 0x16($s1)
    s2 = s2 + v0;                                               // 0x006c0f9c: addu $s2, $s2, $v0
    v0 = a0 & 4;                                                // 0x006c0fa0: andi $v0, $a0, 4
label_0x6c0fa4:
    if (v0 == 0) goto label_0x6c0fc4;                           // 0x006c0fa4: beqz $v0, 0x6c0fc4
    s0 = *(int64_t*)(s1);                                       // 0x006c0fa8: ld $s0, 0($s1)
    if (s0 == 0) { v0 = *(uint8_t*)((s1) + 0x14); goto label_0x6c0fc8; }  // 0x006c0fac: beqzl $s0, 0x6c0fc8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c0fb0: lbu $v0, 0x14($s1)
    v0 = *(uint8_t*)((s1) + 0x17);                              // 0x006c0fb4: lbu $v0, 0x17($s1)
    s0 = s0 + -1;                                               // 0x006c0fb8: daddiu $s0, $s0, -1
    *(uint8_t*)(s2) = v0;                                       // 0x006c0fbc: sb $v0, 0($s2)
    s2 = s2 + 1;                                                // 0x006c0fc0: addiu $s2, $s2, 1
label_0x6c0fc4:
    v0 = *(uint8_t*)((s1) + 0x14);                              // 0x006c0fc4: lbu $v0, 0x14($s1)
label_0x6c0fc8:
    v0 = v0 & 8;                                                // 0x006c0fc8: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x6c0ff8;                           // 0x006c0fcc: bnez $v0, 0x6c0ff8
    /* nop */                                                   // 0x006c0fd0: nop 
    v0 = *(int64_t*)((s1) + 0x10);                              // 0x006c0fd4: ld $v0, 0x10($s1)
    v0 = v0 & s7;                                               // 0x006c0fd8: and $v0, $v0, $s7
    if (v0 == 0) goto label_0x6c0ff8;                           // 0x006c0fdc: beqz $v0, 0x6c0ff8
    /* nop */                                                   // 0x006c0fe0: nop 
    v0 = *(int32_t*)((s1) + 0x20);                              // 0x006c0fe4: lw $v0, 0x20($s1)
    if (v0 == 0) { v0 = *(int32_t*)((s1) + 0x1c); goto label_0x6c101c; }  // 0x006c0fe8: beqzl $v0, 0x6c101c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c0fec: lw $v0, 0x1c($s1)
    goto label_0x6c0f48;                                        // 0x006c0ff0: b 0x6c0f48
    s1 = v0;                                                    // 0x006c0ff4: move $s1, $v0
label_0x6c0ff8:
    if (s0 == 0) goto label_0x6c1018;                           // 0x006c0ff8: beqz $s0, 0x6c1018
    a0 = s2;                                                    // 0x006c0ffc: move $a0, $s2
    s0 = (int64_t)s0 << 0x20;                                   // 0x006c1000: dsll32 $s0, $s0, 0
    s0 = (int64_t)s0 >> 0x20;                                   // 0x006c1004: dsra32 $s0, $s0, 0
    a1 = *(int32_t*)((s1) + 8);                                 // 0x006c1008: lw $a1, 8($s1)
    func_00107ab8();  // 107ab8                                 // 0x006c100c: jal 0x107ab8
    a2 = s0;                                                    // 0x006c1010: move $a2, $s0
    s2 = s2 + s0;                                               // 0x006c1014: addu $s2, $s2, $s0
label_0x6c1018:
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006c1018: lw $v0, 0x1c($s1)
label_0x6c101c:
    if (v0 == 0) goto label_0x6c102c;                           // 0x006c101c: beqz $v0, 0x6c102c
    s3 = 0;                                                     // 0x006c1020: move $s3, $zero
    goto label_0x6c1034;                                        // 0x006c1024: b 0x6c1034
    s1 = v0;                                                    // 0x006c1028: move $s1, $v0
label_0x6c102c:
    s1 = *(int32_t*)((s1) + 0x18);                              // 0x006c102c: lw $s1, 0x18($s1)
    s3 = 1;                                                     // 0x006c1030: addiu $s3, $zero, 1
label_0x6c1034:
    if (s1 != 0) goto label_0x6c0f48;                           // 0x006c1034: bnez $s1, 0x6c0f48
    v1 = s2 - s5;                                               // 0x006c1038: subu $v1, $s2, $s5
    v0 = 0;                                                     // 0x006c103c: move $v0, $zero
    *(uint64_t*)(s6) = v1;                                      // 0x006c1040: sd $v1, 0($s6)
label_0x6c1044:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006c1044: ld $ra, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006c1048: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006c104c: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006c1050: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c1054: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c1058: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c105c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c1060: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c1064: ld $s0, 0($sp)
    return;                                                     // 0x006c1068: jr $ra
    sp = sp + 0x90;                                             // 0x006c106c: addiu $sp, $sp, 0x90
}