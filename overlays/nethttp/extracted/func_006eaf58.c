void func_006eaf58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006eaf58: addiu $sp, $sp, -0x80
    v0 = a0;                                                    // 0x006eaf5c: move $v0, $a0
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006eaf60: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006eaf64: sd $s3, 0x30($sp)
    s6 = 0;                                                     // 0x006eaf68: move $s6, $zero
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006eaf6c: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006eaf70: move $s3, $a2
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006eaf74: sd $ra, 0x70($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006eaf78: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006eaf7c: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006eaf80: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006eaf84: sd $s0, 0($sp)
    a0 = *(int32_t*)((v0) + 0x84);                              // 0x006eaf88: lw $a0, 0x84($v0)
    if (a0 == 0) goto label_0x6eafb0;                           // 0x006eaf8c: beqz $a0, 0x6eafb0
    s2 = a1;                                                    // 0x006eaf90: move $s2, $a1
    goto label_0x6eafb8;                                        // 0x006eaf94: b 0x6eafb8
    s0 = a0;                                                    // 0x006eaf98: move $s0, $a0
label_0x6eaf9c:
    v1 = *(int32_t*)((s3) + 4);                                 // 0x006eaf9c: lw $v1, 4($s3)
    v0 = v0 << 2;                                               // 0x006eafa0: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x006eafa4: addu $v0, $v0, $v1
    goto label_0x6eb04c;                                        // 0x006eafa8: b 0x6eb04c
    s6 = *(int32_t*)(v0);                                       // 0x006eafac: lw $s6, 0($v0)
label_0x6eafb0:
    v0 = *(int32_t*)((v0) + 0xdc);                              // 0x006eafb0: lw $v0, 0xdc($v0)
    s0 = *(int32_t*)((v0) + 0xa0);                              // 0x006eafb4: lw $s0, 0xa0($v0)
label_0x6eafb8:
    a0 = s0;                                                    // 0x006eafb8: move $a0, $s0
    func_006ecd98();  // 6ecd98                                 // 0x006eafbc: jal 0x6ecd98
    s1 = 0;                                                     // 0x006eafc0: move $s1, $zero
    s4 = *(int64_t*)((s0) + 0x18);                              // 0x006eafc4: ld $s4, 0x18($s0)
    a1 = 0x6f << 16;                                            // 0x006eafc8: lui $a1, 0x6f
    s0 = *(int64_t*)((s0) + 0x10);                              // 0x006eafcc: ld $s0, 0x10($s0)
    a1 = 0x006ec658;  // a1 + -0x39a8                           // 0x006eafd0: addiu $a1, $a1, -0x39a8
    func_006f7ee0();  // 6f7ee0                                 // 0x006eafd4: jal 0x6f7ee0
    a0 = s3;                                                    // 0x006eafd8: move $a0, $s3
    a2 = *(int32_t*)(s2);                                       // 0x006eafdc: lw $a2, 0($s2)
    if (a2 <= 0) goto label_0x6eb04c;                           // 0x006eafe0: blez $a2, 0x6eb04c
    s5 = 0x10 << 16;                                            // 0x006eafe4: lui $s5, 0x10
    v0 = *(int32_t*)((s2) + 4);                                 // 0x006eafe8: lw $v0, 4($s2)
    /* nop */                                                   // 0x006eafec: nop 
label_0x6eaff0:
    v1 = s1 << 2;                                               // 0x006eaff0: sll $v1, $s1, 2
    v1 = v1 + v0;                                               // 0x006eaff4: addu $v1, $v1, $v0
    a1 = *(int32_t*)(v1);                                       // 0x006eaff8: lw $a1, 0($v1)
    v0 = *(int64_t*)((a1) + 0x10);                              // 0x006eaffc: ld $v0, 0x10($a1)
    a0 = v0 & 0x3ff;                                            // 0x006eb000: andi $a0, $v0, 0x3ff
    v0 = v0 & s5;                                               // 0x006eb004: and $v0, $v0, $s5
    if (v0 != 0) goto label_0x6eb014;                           // 0x006eb008: bnez $v0, 0x6eb014
    v0 = a0 & s4;                                               // 0x006eb00c: and $v0, $a0, $s4
    v0 = a0 & s0;                                               // 0x006eb010: and $v0, $a0, $s0
label_0x6eb014:
    v0 = v0 ^ a0;                                               // 0x006eb014: xor $v0, $v0, $a0
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006eb018: sltiu $v0, $v0, 1
    v0 = (int64_t)v0 << 0x20;                                   // 0x006eb01c: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006eb020: dsra32 $v0, $v0, 0
    if (v0 == 0) { s1 = s1 + 1; goto label_0x6eb040; }          // 0x006eb024: beqzl $v0, 0x6eb040
    /* (delay slot executed only when the branch above is taken) */  // 0x006eb028: addiu $s1, $s1, 1
    func_006f8218();  // 6f8218                                 // 0x006eb02c: jal 0x6f8218
    a0 = s3;                                                    // 0x006eb030: move $a0, $s3
    if (v0 >= 0) goto label_0x6eaf9c;                           // 0x006eb034: bgez $v0, 0x6eaf9c
    s1 = s1 + 1;                                                // 0x006eb038: addiu $s1, $s1, 1
    a2 = *(int32_t*)(s2);                                       // 0x006eb03c: lw $a2, 0($s2)
label_0x6eb040:
    v0 = (s1 < a2) ? 1 : 0;                                     // 0x006eb040: slt $v0, $s1, $a2
    if (v0 != 0) { v0 = *(int32_t*)((s2) + 4); goto label_0x6eaff0; }  // 0x006eb044: bnezl $v0, 0x6eaff0
    /* (delay slot executed only when the branch above is taken) */  // 0x006eb048: lw $v0, 4($s2)
label_0x6eb04c:
    v0 = s6;                                                    // 0x006eb04c: move $v0, $s6
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006eb050: ld $ra, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006eb054: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006eb058: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006eb05c: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006eb060: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006eb064: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006eb068: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006eb06c: ld $s0, 0($sp)
    return;                                                     // 0x006eb070: jr $ra
    sp = sp + 0x80;                                             // 0x006eb074: addiu $sp, $sp, 0x80
}