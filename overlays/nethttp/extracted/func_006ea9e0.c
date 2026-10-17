void func_006ea9e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006ea9e0: addiu $sp, $sp, -0x40
    v1 = a1 + -7;                                               // 0x006ea9e4: addiu $v1, $a1, -7
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ea9e8: sd $s2, 0x20($sp)
    v0 = ((unsigned)v1 < (unsigned)0xc) ? 1 : 0;                // 0x006ea9ec: sltiu $v0, $v1, 0xc
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ea9f0: sd $s1, 0x10($sp)
    s2 = a3;                                                    // 0x006ea9f4: move $s2, $a3
    *(uint64_t*)(sp) = s0;                                      // 0x006ea9f8: sd $s0, 0($sp)
    s1 = 0;                                                     // 0x006ea9fc: move $s1, $zero
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006eaa00: sd $ra, 0x30($sp)
    if (v0 == 0) goto label_0x6eaad0;                           // 0x006eaa04: beqz $v0, 0x6eaad0
    s0 = a0;                                                    // 0x006eaa08: move $s0, $a0
    v0 = 0x71 << 16;                                            // 0x006eaa0c: lui $v0, 0x71
    v1 = v1 << 2;                                               // 0x006eaa10: sll $v1, $v1, 2
    v0 = 0x0070ce70;  // v0 + -0x3190                           // 0x006eaa14: addiu $v0, $v0, -0x3190
    v1 = v1 + v0;                                               // 0x006eaa18: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006eaa1c: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006eaa20: jr $a0
    /* nop */                                                   // 0x006eaa24: nop 
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006eaa28: lw $v0, 0x54($s0)
    goto label_0x6eaad0;                                        // 0x006eaa2c: b 0x6eaad0
    s1 = *(int32_t*)((v0) + 0x11c);                             // 0x006eaa30: lw $s1, 0x11c($v0)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006eaa34: lw $v0, 0x54($s0)
    s1 = *(int32_t*)((v0) + 0x11c);                             // 0x006eaa38: lw $s1, 0x11c($v0)
    goto label_0x6eaad0;                                        // 0x006eaa3c: b 0x6eaad0
    *(uint32_t*)((v0) + 0x11c) = 0;                             // 0x006eaa40: sw $zero, 0x11c($v0)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006eaa44: lw $v0, 0x54($s0)
    goto label_0x6eaad0;                                        // 0x006eaa48: b 0x6eaad0
    s1 = *(int32_t*)((v0) + 0x118);                             // 0x006eaa4c: lw $s1, 0x118($v0)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006eaa50: lw $v0, 0x54($s0)
    v1 = *(int64_t*)(v0);                                       // 0x006eaa54: ld $v1, 0($v0)
    s1 = (int64_t)v1 << 0x20;                                   // 0x006eaa58: dsll32 $s1, $v1, 0
    s1 = (int64_t)s1 >> 0x20;                                   // 0x006eaa5c: dsra32 $s1, $s1, 0
    goto label_0x6eaad4;                                        // 0x006eaa60: b 0x6eaad4
    v0 = s1;                                                    // 0x006eaa64: move $v0, $s1
    v0 = *(int32_t*)((s0) + 0x88);                              // 0x006eaa68: lw $v0, 0x88($s0)
    if (v0 != 0) { a0 = *(int32_t*)((s0) + 0x88); goto label_0x6eaa90; }  // 0x006eaa6c: bnezl $v0, 0x6eaa90
    /* (delay slot executed only when the branch above is taken) */  // 0x006eaa70: lw $a0, 0x88($s0)
    func_006f7f90();  // 6f7f90                                 // 0x006eaa74: jal 0x6f7f90
    a0 = 0;                                                     // 0x006eaa78: move $a0, $zero
    if (v0 != 0) goto label_0x6eaa8c;                           // 0x006eaa7c: bnez $v0, 0x6eaa8c
    *(uint32_t*)((s0) + 0x88) = v0;                             // 0x006eaa80: sw $v0, 0x88($s0)
    goto label_0x6eaad4;                                        // 0x006eaa84: b 0x6eaad4
    v0 = 0;                                                     // 0x006eaa88: move $v0, $zero
label_0x6eaa8c:
    a0 = *(int32_t*)((s0) + 0x88);                              // 0x006eaa8c: lw $a0, 0x88($s0)
label_0x6eaa90:
    func_006f83b8();  // 6f83b8                                 // 0x006eaa90: jal 0x6f83b8
    a1 = s2;                                                    // 0x006eaa94: move $a1, $s2
    if (v0 <= 0) goto label_0x6eaad0;                           // 0x006eaa98: blez $v0, 0x6eaad0
    a0 = s2;                                                    // 0x006eaa9c: move $a0, $s2
    func_006cbea8();  // 6cbea8                                 // 0x006eaaa0: jal 0x6cbea8
    s1 = 1;                                                     // 0x006eaaa4: addiu $s1, $zero, 1
    goto label_0x6eaad4;                                        // 0x006eaaa8: b 0x6eaad4
    v0 = s1;                                                    // 0x006eaaac: move $v0, $s1
    a0 = *(int32_t*)((s0) + 0x88);                              // 0x006eaab0: lw $a0, 0x88($s0)
    if (a0 == 0) goto label_0x6eaad0;                           // 0x006eaab4: beqz $a0, 0x6eaad0
    s1 = 1;                                                     // 0x006eaab8: addiu $s1, $zero, 1
    a1 = 0x6d << 16;                                            // 0x006eaabc: lui $a1, 0x6d
    func_006f8530();  // 6f8530                                 // 0x006eaac0: jal 0x6f8530
    a1 = 0x006cbd40;  // a1 + -0x42c0                           // 0x006eaac4: addiu $a1, $a1, -0x42c0
    *(uint32_t*)((s0) + 0x88) = 0;                              // 0x006eaac8: sw $zero, 0x88($s0)
    s1 = 1;                                                     // 0x006eaacc: addiu $s1, $zero, 1
label_0x6eaad0:
    v0 = s1;                                                    // 0x006eaad0: move $v0, $s1
label_0x6eaad4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006eaad4: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006eaad8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006eaadc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006eaae0: ld $s0, 0($sp)
    return;                                                     // 0x006eaae4: jr $ra
    sp = sp + 0x40;                                             // 0x006eaae8: addiu $sp, $sp, 0x40
}