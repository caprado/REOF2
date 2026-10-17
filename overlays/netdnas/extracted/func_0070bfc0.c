void func_0070bfc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0070bfc0: addiu $sp, $sp, -0x30
    v0 = 0x109;                                                 // 0x0070bfc4: addiu $v0, $zero, 0x109
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0070bfc8: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x0070bfcc: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x0070bfd0: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0070bfd4: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0070bfd8: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0070bfdc: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x0070bfe0: sd $ra, 0x28($sp)
    s3 = *(int32_t*)((a1) + 4);                                 // 0x0070bfe4: lw $s3, 4($a1)
    s0 = *(int32_t*)((a0) + 4);                                 // 0x0070bfe8: lw $s0, 4($a0)
    s4 = *(int32_t*)((a1) + 8);                                 // 0x0070bfec: lw $s4, 8($a1)
    v1 = (s0 < s3) ? 1 : 0;                                     // 0x0070bff0: slt $v1, $s0, $s3
    if (v1 != 0) goto label_0x70c1b4;                           // 0x0070bff4: bnez $v1, 0x70c1b4
    s1 = *(int32_t*)((a0) + 8);                                 // 0x0070bff8: lw $s1, 8($a0)
    v0 = *(int32_t*)(s2);                                       // 0x0070bffc: lw $v0, 0($s2)
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x0070c000: slt $v0, $v0, $s0
    if (v0 == 0) { v0 = *(int64_t*)(s4); goto label_0x70c024; } // 0x0070c004: beqzl $v0, 0x70c024
    /* (delay slot executed only when the branch above is taken) */  // 0x0070c008: ld $v0, 0($s4)
    a0 = s0 + 1;                                                // 0x0070c00c: addiu $a0, $s0, 1
    func_0070d9f8();  // 70d9f8                                 // 0x0070c010: jal 0x70d9f8
    a1 = s2;                                                    // 0x0070c014: move $a1, $s2
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x70c1b8; } // 0x0070c018: bnezl $v0, 0x70c1b8
    /* (delay slot executed only when the branch above is taken) */  // 0x0070c01c: ld $s0, 0($sp)
    v0 = *(int64_t*)(s4);                                       // 0x0070c020: ld $v0, 0($s4)
label_0x70c024:
    a3 = 1;                                                     // 0x0070c024: addiu $a3, $zero, 1
    v1 = *(int64_t*)(s1);                                       // 0x0070c028: ld $v1, 0($s1)
    a0 = (a3 < s3) ? 1 : 0;                                     // 0x0070c02c: slt $a0, $a3, $s3
    t2 = *(int32_t*)((s2) + 8);                                 // 0x0070c030: lw $t2, 8($s2)
    v1 = v1 - v0;  // 64-bit                                    // 0x0070c034: dsubu $v1, $v1, $v0
    *(uint64_t*)(t2) = v1;                                      // 0x0070c038: sd $v1, 0($t2)
    v0 = *(int64_t*)(s1);                                       // 0x0070c03c: ld $v0, 0($s1)
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x0070c040: sltu $v0, $v0, $v1
    t0 = (int64_t)v0 << 0x20;                                   // 0x0070c044: dsll32 $t0, $v0, 0
    t0 = (int64_t)t0 >> 0x20;                                   // 0x0070c048: dsra32 $t0, $t0, 0
    if (a0 == 0) goto label_0x70c0b0;                           // 0x0070c04c: beqz $a0, 0x70c0b0
    v1 = a3 << 3;                                               // 0x0070c050: sll $v1, $a3, 3
    /* nop */                                                   // 0x0070c054: nop 
label_0x70c058:
    a3 = a3 + 1;                                                // 0x0070c058: addiu $a3, $a3, 1
    v0 = v1 + s4;                                               // 0x0070c05c: addu $v0, $v1, $s4
    a2 = v1 + s1;                                               // 0x0070c060: addu $a2, $v1, $s1
    a0 = *(int64_t*)(v0);                                       // 0x0070c064: ld $a0, 0($v0)
    a1 = v1 + t2;                                               // 0x0070c068: addu $a1, $v1, $t2
    v0 = *(int64_t*)(a2);                                       // 0x0070c06c: ld $v0, 0($a2)
    t1 = (a3 < s3) ? 1 : 0;                                     // 0x0070c070: slt $t1, $a3, $s3
    v1 = v0 - a0;  // 64-bit                                    // 0x0070c074: dsubu $v1, $v0, $a0
    a0 = v1 + -1;                                               // 0x0070c078: daddiu $a0, $v1, -1
    if (t0 != 0) goto label_0x70c090;                           // 0x0070c07c: bnez $t0, 0x70c090
    *(uint64_t*)(a1) = v1;                                      // 0x0070c080: sd $v1, 0($a1)
    v0 = *(int64_t*)(a2);                                       // 0x0070c084: ld $v0, 0($a2)
    goto label_0x70c0a0;                                        // 0x0070c088: b 0x70c0a0
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x0070c08c: sltu $v0, $v0, $v1
label_0x70c090:
    *(uint64_t*)(a1) = a0;                                      // 0x0070c090: sd $a0, 0($a1)
    v0 = *(int64_t*)(a2);                                       // 0x0070c094: ld $v0, 0($a2)
    v0 = ((unsigned)a0 < (unsigned)v0) ? 1 : 0;                 // 0x0070c098: sltu $v0, $a0, $v0
    v0 = v0 ^ 1;                                                // 0x0070c09c: xori $v0, $v0, 1
label_0x70c0a0:
    t0 = (int64_t)v0 << 0x20;                                   // 0x0070c0a0: dsll32 $t0, $v0, 0
    t0 = (int64_t)t0 >> 0x20;                                   // 0x0070c0a4: dsra32 $t0, $t0, 0
    if (t1 != 0) goto label_0x70c058;                           // 0x0070c0a8: bnez $t1, 0x70c058
    v1 = a3 << 3;                                               // 0x0070c0ac: sll $v1, $a3, 3
label_0x70c0b0:
    if (a3 != s0) goto label_0x70c0e8;                          // 0x0070c0b0: bne $a3, $s0, 0x70c0e8
    /* nop */                                                   // 0x0070c0b4: nop 
    if (t0 != 0) goto label_0x70c1b4;                           // 0x0070c0b8: bnez $t0, 0x70c1b4
    v0 = 0x109;                                                 // 0x0070c0bc: addiu $v0, $zero, 0x109
    a0 = s0 + -1;                                               // 0x0070c0c0: addiu $a0, $s0, -1
    s0 = *(int64_t*)(sp);                                       // 0x0070c0c4: ld $s0, 0($sp)
    a1 = s2;                                                    // 0x0070c0c8: move $a1, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0070c0cc: ld $s2, 0x10($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070c0d0: ld $s1, 8($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0070c0d4: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0070c0d8: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x0070c0dc: ld $ra, 0x28($sp)
    return func_00710788();  // Tail call                       // 0x0070c0e0: j 0x710788
    sp = sp + 0x30;                                             // 0x0070c0e4: addiu $sp, $sp, 0x30
label_0x70c0e8:
    if (t0 != 0) goto label_0x70c110;                           // 0x0070c0e8: bnez $t0, 0x70c110
    v0 = (a3 < s0) ? 1 : 0;                                     // 0x0070c0ec: slt $v0, $a3, $s0
    a0 = a3 << 3;                                               // 0x0070c0f0: sll $a0, $a3, 3
    a2 = s0 - a3;                                               // 0x0070c0f4: subu $a2, $s0, $a3
    a1 = s1 + a0;                                               // 0x0070c0f8: addu $a1, $s1, $a0
    a0 = t2 + a0;                                               // 0x0070c0fc: addu $a0, $t2, $a0
    func_007142b0();  // 7142b0                                 // 0x0070c100: jal 0x7142b0
    a2 = a2 << 3;                                               // 0x0070c104: sll $a2, $a2, 3
    goto label_0x70c1b0;                                        // 0x0070c108: b 0x70c1b0
    *(uint32_t*)((s2) + 4) = s0;                                // 0x0070c10c: sw $s0, 4($s2)
label_0x70c110:
    if (v0 == 0) goto label_0x70c14c;                           // 0x0070c110: beqz $v0, 0x70c14c
    a0 = a3 << 3;                                               // 0x0070c114: sll $a0, $a3, 3
label_0x70c118:
    a3 = a3 + 1;                                                // 0x0070c118: addiu $a3, $a3, 1
    a1 = a0 + s1;                                               // 0x0070c11c: addu $a1, $a0, $s1
    a0 = a0 + t2;                                               // 0x0070c120: addu $a0, $a0, $t2
    v1 = *(int64_t*)(a1);                                       // 0x0070c124: ld $v1, 0($a1)
    a2 = (a3 < s0) ? 1 : 0;                                     // 0x0070c128: slt $a2, $a3, $s0
    v1 = v1 - t0;  // 64-bit                                    // 0x0070c12c: dsubu $v1, $v1, $t0
    *(uint64_t*)(a0) = v1;                                      // 0x0070c130: sd $v1, 0($a0)
    v0 = *(int64_t*)(a1);                                       // 0x0070c134: ld $v0, 0($a1)
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x0070c138: sltu $v0, $v0, $v1
    t0 = (int64_t)v0 << 0x20;                                   // 0x0070c13c: dsll32 $t0, $v0, 0
    t0 = (int64_t)t0 >> 0x20;                                   // 0x0070c140: dsra32 $t0, $t0, 0
    if (a2 != 0) goto label_0x70c118;                           // 0x0070c144: bnez $a2, 0x70c118
    a0 = a3 << 3;                                               // 0x0070c148: sll $a0, $a3, 3
label_0x70c14c:
    if (t0 != 0) goto label_0x70c1b4;                           // 0x0070c14c: bnez $t0, 0x70c1b4
    v0 = 0x109;                                                 // 0x0070c150: addiu $v0, $zero, 0x109
    v0 = *(int32_t*)((s2) + 8);                                 // 0x0070c154: lw $v0, 8($s2)
    v1 = s0 << 3;                                               // 0x0070c158: sll $v1, $s0, 3
    v0 = v0 + v1;                                               // 0x0070c15c: addu $v0, $v0, $v1
    a0 = v0 + -8;                                               // 0x0070c160: addiu $a0, $v0, -8
    v1 = *(int64_t*)(a0);                                       // 0x0070c164: ld $v1, 0($a0)
    if (v1 != 0) { *(uint32_t*)((s2) + 4) = s0; goto label_0x70c1b0; }  // 0x0070c168: bnezl $v1, 0x70c1b0
    /* (delay slot executed only when the branch above is taken) */  // 0x0070c16c: sw $s0, 4($s2)
    v0 = (s0 < 2) ? 1 : 0;                                      // 0x0070c170: slti $v0, $s0, 2
    if (v0 != 0) { *(uint32_t*)((s2) + 4) = s0; goto label_0x70c1b0; }  // 0x0070c174: bnezl $v0, 0x70c1b0
    /* (delay slot executed only when the branch above is taken) */  // 0x0070c178: sw $s0, 4($s2)
    v1 = a0;                                                    // 0x0070c17c: move $v1, $a0
    v1 = v1 + -8;                                               // 0x0070c180: addiu $v1, $v1, -8
    /* nop */                                                   // 0x0070c184: nop 
label_0x70c188:
    s0 = s0 + -1;                                               // 0x0070c188: addiu $s0, $s0, -1
    v0 = *(int64_t*)(v1);                                       // 0x0070c18c: ld $v0, 0($v1)
    if (v0 != 0) goto label_0x70c1ac;                           // 0x0070c190: bnez $v0, 0x70c1ac
    a0 = (s0 < 2) ? 1 : 0;                                      // 0x0070c194: slti $a0, $s0, 2
    /* nop */                                                   // 0x0070c198: nop 
    /* nop */                                                   // 0x0070c19c: nop 
    /* nop */                                                   // 0x0070c1a0: nop 
    if (a0 == 0) { v1 = v1 + -8; goto label_0x70c188; }         // 0x0070c1a4: beqzl $a0, 0x70c188
    /* (delay slot executed only when the branch above is taken) */  // 0x0070c1a8: addiu $v1, $v1, -8
label_0x70c1ac:
    *(uint32_t*)((s2) + 4) = s0;                                // 0x0070c1ac: sw $s0, 4($s2)
label_0x70c1b0:
    v0 = 0;                                                     // 0x0070c1b0: move $v0, $zero
label_0x70c1b4:
    s0 = *(int64_t*)(sp);                                       // 0x0070c1b4: ld $s0, 0($sp)
label_0x70c1b8:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070c1b8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0070c1bc: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0070c1c0: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0070c1c4: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x0070c1c8: ld $ra, 0x28($sp)
    return;                                                     // 0x0070c1cc: jr $ra
    sp = sp + 0x30;                                             // 0x0070c1d0: addiu $sp, $sp, 0x30
}