void func_006c1eb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006c1eb0: addiu $sp, $sp, -0x60
    a2 = a2 << 3;                                               // 0x006c1eb4: sll $a2, $a2, 3
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x006c1eb8: sd $s5, 0x38($sp)
    s5 = 0;                                                     // 0x006c1ebc: move $s5, $zero
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x006c1ec0: sd $s6, 0x40($sp)
    s6 = 0;                                                     // 0x006c1ec4: move $s6, $zero
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c1ec8: sd $s0, 0x10($sp)
    t1 = t1 << 3;                                               // 0x006c1ecc: sll $t1, $t1, 3
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006c1ed0: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c1ed4: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006c1ed8: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x006c1edc: sd $s4, 0x30($sp)
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x006c1ee0: sd $s7, 0x48($sp)
    *(uint64_t*)((sp) + 0x50) = fp;                             // 0x006c1ee4: sd $fp, 0x50($sp)
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x006c1ee8: sd $ra, 0x58($sp)
    v1 = *(int32_t*)((a1) + 8);                                 // 0x006c1eec: lw $v1, 8($a1)
    v0 = *(int32_t*)((t0) + 8);                                 // 0x006c1ef0: lw $v0, 8($t0)
    v1 = v1 + a2;                                               // 0x006c1ef4: addu $v1, $v1, $a2
    *(uint32_t*)(sp) = a3;                                      // 0x006c1ef8: sw $a3, 0($sp)
    v0 = v0 + t1;                                               // 0x006c1efc: addu $v0, $v0, $t1
    *(uint32_t*)((sp) + 4) = v1;                                // 0x006c1f00: sw $v1, 4($sp)
    if (a3 <= 0) goto label_0x6c1fe4;                           // 0x006c1f04: blez $a3, 0x6c1fe4
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006c1f08: sw $v0, 8($sp)
    v0 = 0xffff << 16;                                          // 0x006c1f0c: lui $v0, 0xffff
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x006c1f10: dsrl32 $v0, $v0, 0
    fp = (uint64_t)a0 >> 0x20;                                  // 0x006c1f14: dsrl32 $fp, $a0, 0
    s7 = a0 & v0;                                               // 0x006c1f18: and $s7, $a0, $v0
    /* nop */                                                   // 0x006c1f1c: nop 
label_0x6c1f20:
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006c1f20: lw $v1, 4($sp)
    s3 = s5 << 3;                                               // 0x006c1f24: sll $s3, $s5, 3
    a0 = s7;                                                    // 0x006c1f28: move $a0, $s7
    s5 = s5 + 1;                                                // 0x006c1f2c: addiu $s5, $s5, 1
    v0 = s3 + v1;                                               // 0x006c1f30: addu $v0, $s3, $v1
    s0 = *(int64_t*)(v0);                                       // 0x006c1f34: ld $s0, 0($v0)
    v0 = 0xffff << 16;                                          // 0x006c1f38: lui $v0, 0xffff
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x006c1f3c: dsrl32 $v0, $v0, 0
    s4 = s0 & v0;                                               // 0x006c1f40: and $s4, $s0, $v0
    s0 = (uint64_t)s0 >> 0x20;                                  // 0x006c1f44: dsrl32 $s0, $s0, 0
    func_0010f748();  // 10f748                                 // 0x006c1f48: jal 0x10f748
    a1 = s4;                                                    // 0x006c1f4c: move $a1, $s4
    a0 = fp;                                                    // 0x006c1f50: move $a0, $fp
    a1 = s0;                                                    // 0x006c1f54: move $a1, $s0
    func_0010f748();  // 10f748                                 // 0x006c1f58: jal 0x10f748
    s2 = v0;                                                    // 0x006c1f5c: move $s2, $v0
    a0 = s7;                                                    // 0x006c1f60: move $a0, $s7
    a1 = s0;                                                    // 0x006c1f64: move $a1, $s0
    func_0010f748();  // 10f748                                 // 0x006c1f68: jal 0x10f748
    s1 = v0;                                                    // 0x006c1f6c: move $s1, $v0
    a0 = s4;                                                    // 0x006c1f70: move $a0, $s4
    a1 = fp;                                                    // 0x006c1f74: move $a1, $fp
    func_0010f748();  // 10f748                                 // 0x006c1f78: jal 0x10f748
    s0 = v0;                                                    // 0x006c1f7c: move $s0, $v0
    v1 = 0 | 0x8000;                                            // 0x006c1f80: ori $v1, $zero, 0x8000
    v1 = v1 << 0x11;  // 64-bit                                 // 0x006c1f84: dsll $v1, $v1, 0x11
    a0 = *(int32_t*)((sp) + 8);                                 // 0x006c1f88: lw $a0, 8($sp)
    v0 = s0 + v0;  // 64-bit                                    // 0x006c1f8c: daddu $v0, $s0, $v0
    a1 = s1 + v1;  // 64-bit                                    // 0x006c1f90: daddu $a1, $s1, $v1
    s0 = ((unsigned)v0 < (unsigned)s0) ? 1 : 0;                 // 0x006c1f94: sltu $s0, $v0, $s0
    s3 = s3 + a0;                                               // 0x006c1f98: addu $s3, $s3, $a0
    a0 = (uint64_t)v0 >> 0x20;                                  // 0x006c1f9c: dsrl32 $a0, $v0, 0
    v1 = *(int64_t*)(s3);                                       // 0x006c1fa0: ld $v1, 0($s3)
    v0 = (int64_t)v0 << 0x20;                                   // 0x006c1fa4: dsll32 $v0, $v0, 0
    s2 = s2 + v0;  // 64-bit                                    // 0x006c1fa8: daddu $s2, $s2, $v0
    if (s0 != 0) s1 = a1;                                       // 0x006c1fac: movn $s1, $a1, $s0
    v0 = ((unsigned)s2 < (unsigned)v0) ? 1 : 0;                 // 0x006c1fb0: sltu $v0, $s2, $v0
    s2 = s2 + v1;  // 64-bit                                    // 0x006c1fb4: daddu $s2, $s2, $v1
    s1 = s1 + a0;  // 64-bit                                    // 0x006c1fb8: daddu $s1, $s1, $a0
    a0 = *(int32_t*)(sp);                                       // 0x006c1fbc: lw $a0, 0($sp)
    v1 = ((unsigned)s2 < (unsigned)v1) ? 1 : 0;                 // 0x006c1fc0: sltu $v1, $s2, $v1
    s2 = s2 + s6;  // 64-bit                                    // 0x006c1fc4: daddu $s2, $s2, $s6
    s1 = s1 + v0;  // 64-bit                                    // 0x006c1fc8: daddu $s1, $s1, $v0
    v0 = ((unsigned)s2 < (unsigned)s6) ? 1 : 0;                 // 0x006c1fcc: sltu $v0, $s2, $s6
    s1 = s1 + v1;  // 64-bit                                    // 0x006c1fd0: daddu $s1, $s1, $v1
    v1 = (s5 < a0) ? 1 : 0;                                     // 0x006c1fd4: slt $v1, $s5, $a0
    *(uint64_t*)(s3) = s2;                                      // 0x006c1fd8: sd $s2, 0($s3)
    if (v1 != 0) goto label_0x6c1f20;                           // 0x006c1fdc: bnez $v1, 0x6c1f20
    s6 = s1 + v0;  // 64-bit                                    // 0x006c1fe0: daddu $s6, $s1, $v0
label_0x6c1fe4:
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006c1fe4: lw $v1, 8($sp)
    v0 = s5 << 3;                                               // 0x006c1fe8: sll $v0, $s5, 3
    v0 = v0 + v1;                                               // 0x006c1fec: addu $v0, $v0, $v1
    v1 = *(int64_t*)(v0);                                       // 0x006c1ff0: ld $v1, 0($v0)
    v1 = v1 + s6;  // 64-bit                                    // 0x006c1ff4: daddu $v1, $v1, $s6
    a0 = ((unsigned)v1 < (unsigned)s6) ? 1 : 0;                 // 0x006c1ff8: sltu $a0, $v1, $s6
    if (a0 == 0) goto label_0x6c2060;                           // 0x006c1ffc: beqz $a0, 0x6c2060
    *(uint64_t*)(v0) = v1;                                      // 0x006c2000: sd $v1, 0($v0)
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006c2004: lw $v0, 8($sp)
    s5 = s5 + 1;                                                // 0x006c2008: addiu $s5, $s5, 1
    s3 = s5 << 3;                                               // 0x006c200c: sll $s3, $s5, 3
    v1 = -1;                                                    // 0x006c2010: addiu $v1, $zero, -1
    a0 = s3 + v0;                                               // 0x006c2014: addu $a0, $s3, $v0
    v0 = *(int64_t*)(a0);                                       // 0x006c2018: ld $v0, 0($a0)
    if (v0 != v1) { a0 = *(int32_t*)((sp) + 8); goto label_0x6c2050; }  // 0x006c201c: bnel $v0, $v1, 0x6c2050
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2020: lw $a0, 8($sp)
    v1 = a0;                                                    // 0x006c2024: move $v1, $a0
    a0 = s3;                                                    // 0x006c2028: move $a0, $s3
    a1 = -1;                                                    // 0x006c202c: addiu $a1, $zero, -1
label_0x6c2030:
    *(uint64_t*)(v1) = 0;                                       // 0x006c2030: sd $zero, 0($v1)
    v1 = v1 + 8;                                                // 0x006c2034: addiu $v1, $v1, 8
    a0 = a0 + 8;                                                // 0x006c2038: addiu $a0, $a0, 8
    v0 = *(int64_t*)(v1);                                       // 0x006c203c: ld $v0, 0($v1)
    /* nop */                                                   // 0x006c2040: nop 
    if (v0 == a1) goto label_0x6c2030;                          // 0x006c2044: beq $v0, $a1, 0x6c2030
    s3 = a0;                                                    // 0x006c2048: move $s3, $a0
    a0 = *(int32_t*)((sp) + 8);                                 // 0x006c204c: lw $a0, 8($sp)
label_0x6c2050:
    v1 = s3 + a0;                                               // 0x006c2050: addu $v1, $s3, $a0
    v0 = *(int64_t*)(v1);                                       // 0x006c2054: ld $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x006c2058: daddiu $v0, $v0, 1
    *(uint64_t*)(v1) = v0;                                      // 0x006c205c: sd $v0, 0($v1)
label_0x6c2060:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c2060: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006c2064: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c2068: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006c206c: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x006c2070: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x006c2074: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x006c2078: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x006c207c: ld $s7, 0x48($sp)
    fp = *(int64_t*)((sp) + 0x50);                              // 0x006c2080: ld $fp, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x006c2084: ld $ra, 0x58($sp)
    return;                                                     // 0x006c2088: jr $ra
    sp = sp + 0x60;                                             // 0x006c208c: addiu $sp, $sp, 0x60
}