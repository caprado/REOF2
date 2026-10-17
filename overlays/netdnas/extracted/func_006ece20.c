void func_006ece20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006ece20: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ece24: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006ece28: sd $s3, 0x30($sp)
    s1 = a0;                                                    // 0x006ece2c: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006ece30: sd $ra, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ece34: sd $s2, 0x20($sp)
    func_006f8988();  // 6f8988                                 // 0x006ece38: jal 0x6f8988
    *(uint64_t*)(sp) = s0;                                      // 0x006ece3c: sd $s0, 0($sp)
    if (s1 != 0) goto label_0x6ece58;                           // 0x006ece40: bnez $s1, 0x6ece58
    s3 = *(int32_t*)(v0);                                       // 0x006ece44: lw $s3, 0($v0)
    a0 = 0x14;                                                  // 0x006ece48: addiu $a0, $zero, 0x14
    a1 = 0xba;                                                  // 0x006ece4c: addiu $a1, $zero, 0xba
    goto label_0x6ed00c;                                        // 0x006ece50: b 0x6ed00c
    a2 = 0xc3;                                                  // 0x006ece54: addiu $a2, $zero, 0xc3
label_0x6ece58:
    v0 = *(int32_t*)(s1);                                       // 0x006ece58: lw $v0, 0($s1)
    if (v0 != 0) goto label_0x6ece70;                           // 0x006ece5c: bnez $v0, 0x6ece70
    a0 = 0x14;                                                  // 0x006ece60: addiu $a0, $zero, 0x14
    a1 = 0xba;                                                  // 0x006ece64: addiu $a1, $zero, 0xba
    goto label_0x6ed00c;                                        // 0x006ece68: b 0x6ed00c
    a2 = 0xe4;                                                  // 0x006ece6c: addiu $a2, $zero, 0xe4
label_0x6ece70:
    func_006e0128();  // 6e0128                                 // 0x006ece70: jal 0x6e0128
    a0 = 0x130;                                                 // 0x006ece74: addiu $a0, $zero, 0x130
    s0 = v0;                                                    // 0x006ece78: move $s0, $v0
    if (s0 == 0) goto label_0x6ed000;                           // 0x006ece7c: beqz $s0, 0x6ed000
    a0 = s0;                                                    // 0x006ece80: move $a0, $s0
    a1 = 0;                                                     // 0x006ece84: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006ece88: jal 0x107c70
    a2 = 0x130;                                                 // 0x006ece8c: addiu $a2, $zero, 0x130
    a0 = *(int32_t*)((s1) + 0xa0);                              // 0x006ece90: lw $a0, 0xa0($s1)
    if (a0 == 0) goto label_0x6ecec0;                           // 0x006ece94: beqz $a0, 0x6ecec0
    s2 = 0x75 << 16;                                            // 0x006ece98: lui $s2, 0x75
    a0 = a0 + 0x6c;                                             // 0x006ece9c: addiu $a0, $a0, 0x6c
    a1 = 1;                                                     // 0x006ecea0: addiu $a1, $zero, 1
    a2 = 0xd;                                                   // 0x006ecea4: addiu $a2, $zero, 0xd
    a3 = 0x0074e0c0;  // s2 + -0x1f40                           // 0x006ecea8: addiu $a3, $s2, -0x1f40
    func_006dfe68();  // 6dfe68                                 // 0x006eceac: jal 0x6dfe68
    t0 = 0x121;                                                 // 0x006eceb0: addiu $t0, $zero, 0x121
    v1 = *(int32_t*)((s1) + 0xa0);                              // 0x006eceb4: lw $v1, 0xa0($s1)
    goto label_0x6ecec4;                                        // 0x006eceb8: b 0x6ecec4
    *(uint32_t*)((s0) + 0x84) = v1;                             // 0x006ecebc: sw $v1, 0x84($s0)
label_0x6ecec0:
    *(uint32_t*)((s0) + 0x84) = 0;                              // 0x006ecec0: sw $zero, 0x84($s0)
label_0x6ecec4:
    v0 = *(int32_t*)((s1) + 0xb4);                              // 0x006ecec4: lw $v0, 0xb4($s1)
    a3 = 0x0074e0c0;  // s2 + -0x1f40                           // 0x006ecec8: addiu $a3, $s2, -0x1f40
    a0 = s1 + 0x78;                                             // 0x006ececc: addiu $a0, $s1, 0x78
    a1 = 1;                                                     // 0x006eced0: addiu $a1, $zero, 1
    *(uint32_t*)((s0) + 0x8c) = v0;                             // 0x006eced4: sw $v0, 0x8c($s0)
    a2 = 0xc;                                                   // 0x006eced8: addiu $a2, $zero, 0xc
    /* ldl $v0, 0xbf($s1) */                                    // 0x006ecedc: ldl $v0, 0xbf($s1)
    /* ldr $v0, 0xb8($s1) */                                    // 0x006ecee0: ldr $v0, 0xb8($s1)
    /* ldl $v1, 0xc7($s1) */                                    // 0x006ecee4: ldl $v1, 0xc7($s1)
    /* ldr $v1, 0xc0($s1) */                                    // 0x006ecee8: ldr $v1, 0xc0($s1)
    /* ldl $t0, 0xcf($s1) */                                    // 0x006eceec: ldl $t0, 0xcf($s1)
    /* ldr $t0, 0xc8($s1) */                                    // 0x006ecef0: ldr $t0, 0xc8($s1)
    /* ldl $t1, 0xd7($s1) */                                    // 0x006ecef4: ldl $t1, 0xd7($s1)
    /* ldr $t1, 0xd0($s1) */                                    // 0x006ecef8: ldr $t1, 0xd0($s1)
    /* sdl $v0, 0x97($s0) */                                    // 0x006ecefc: sdl $v0, 0x97($s0)
    /* sdr $v0, 0x90($s0) */                                    // 0x006ecf00: sdr $v0, 0x90($s0)
    /* sdl $v1, 0x9f($s0) */                                    // 0x006ecf04: sdl $v1, 0x9f($s0)
    /* sdr $v1, 0x98($s0) */                                    // 0x006ecf08: sdr $v1, 0x98($s0)
    /* sdl $t0, 0xa7($s0) */                                    // 0x006ecf0c: sdl $t0, 0xa7($s0)
    /* sdr $t0, 0xa0($s0) */                                    // 0x006ecf10: sdr $t0, 0xa0($s0)
    /* sdl $t1, 0xaf($s0) */                                    // 0x006ecf14: sdl $t1, 0xaf($s0)
    /* sdr $t1, 0xa8($s0) */                                    // 0x006ecf18: sdr $t1, 0xa8($s0)
    t0 = 0x12c;                                                 // 0x006ecf1c: addiu $t0, $zero, 0x12c
    v0 = *(int32_t*)((s1) + 0xac);                              // 0x006ecf20: lw $v0, 0xac($s1)
    *(uint32_t*)((s0) + 0xb4) = v0;                             // 0x006ecf24: sw $v0, 0xb4($s0)
    v1 = *(int32_t*)((s1) + 0xa8);                              // 0x006ecf28: lw $v1, 0xa8($s1)
    *(uint32_t*)((s0) + 0xb8) = v1;                             // 0x006ecf2c: sw $v1, 0xb8($s0)
    v0 = *(int32_t*)((s1) + 0xb0);                              // 0x006ecf30: lw $v0, 0xb0($s1)
    func_006dfe68();  // 6dfe68                                 // 0x006ecf34: jal 0x6dfe68
    *(uint32_t*)((s0) + 0xbc) = v0;                             // 0x006ecf38: sw $v0, 0xbc($s0)
    *(uint32_t*)((s0) + 0xdc) = s1;                             // 0x006ecf3c: sw $s1, 0xdc($s0)
    *(uint64_t*)((s0) + 0xe8) = 0;                              // 0x006ecf40: sd $zero, 0xe8($s0)
    v0 = *(int32_t*)(s1);                                       // 0x006ecf44: lw $v0, 0($s1)
    func_006d4458();  // 6d4458                                 // 0x006ecf48: jal 0x6d4458
    *(uint32_t*)((s0) + 8) = v0;                                // 0x006ecf4c: sw $v0, 8($s0)
    if (v0 == 0) goto label_0x6ecf70;                           // 0x006ecf50: beqz $v0, 0x6ecf70
    *(uint32_t*)((s0) + 0x128) = v0;                            // 0x006ecf54: sw $v0, 0x128($s0)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006ecf58: lw $v1, 8($s0)
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006ecf5c: lw $v0, 4($v1)
    /* call function at address in v0 */                        // 0x006ecf60: jalr $v0
    a0 = s0;                                                    // 0x006ecf64: move $a0, $s0
    if (v0 != 0) goto label_0x6ecf9c;                           // 0x006ecf68: bnez $v0, 0x6ecf9c
    v0 = 1;                                                     // 0x006ecf6c: addiu $v0, $zero, 1
label_0x6ecf70:
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006ecf70: lw $a0, 0x128($s0)
    if (a0 == 0) goto label_0x6ecf84;                           // 0x006ecf74: beqz $a0, 0x6ecf84
    /* nop */                                                   // 0x006ecf78: nop 
    func_006d44d0();  // 6d44d0                                 // 0x006ecf7c: jal 0x6d44d0
    /* nop */                                                   // 0x006ecf80: nop 
label_0x6ecf84:
    func_006ede10();  // 6ede10                                 // 0x006ecf84: jal 0x6ede10
    a0 = s1;                                                    // 0x006ecf88: move $a0, $s1
    func_006e0178();  // 6e0178                                 // 0x006ecf8c: jal 0x6e0178
    a0 = s0;                                                    // 0x006ecf90: move $a0, $s0
    goto label_0x6ed004;                                        // 0x006ecf94: b 0x6ed004
    a0 = 0x14;                                                  // 0x006ecf98: addiu $a0, $zero, 0x14
label_0x6ecf9c:
    v1 = 0x6f << 16;                                            // 0x006ecf9c: lui $v1, 0x6f
    *(uint32_t*)((s0) + 0xfc) = v0;                             // 0x006ecfa0: sw $v0, 0xfc($s0)
    v1 = 0x006ee628;  // v1 + -0x19d8                           // 0x006ecfa4: addiu $v1, $v1, -0x19d8
    a3 = *(int32_t*)((s0) + 0xdc);                              // 0x006ecfa8: lw $a3, 0xdc($s0)
    a0 = s0;                                                    // 0x006ecfac: move $a0, $s0
    a2 = *(int32_t*)(s1);                                       // 0x006ecfb0: lw $a2, 0($s1)
    a1 = 1;                                                     // 0x006ecfb4: addiu $a1, $zero, 1
    v0 = *(int32_t*)((a2) + 0x10);                              // 0x006ecfb8: lw $v0, 0x10($a2)
    v0 = v0 ^ v1;                                               // 0x006ecfbc: xor $v0, $v0, $v1
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006ecfc0: sltu $v0, $zero, $v0
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x006ecfc4: sw $v0, 0x24($s0)
    v1 = *(int64_t*)((s1) + 8);                                 // 0x006ecfc8: ld $v1, 8($s1)
    *(uint64_t*)((s0) + 0x100) = v1;                            // 0x006ecfcc: sd $v1, 0x100($s0)
    v0 = *(int32_t*)((a3) + 0x118);                             // 0x006ecfd0: lw $v0, 0x118($a3)
    *(uint32_t*)((s0) + 0x114) = v0;                            // 0x006ecfd4: sw $v0, 0x114($s0)
    v1 = *(int32_t*)((a3) + 0x114);                             // 0x006ecfd8: lw $v1, 0x114($a3)
    *(uint32_t*)((s0) + 0x88) = 0;                              // 0x006ecfdc: sw $zero, 0x88($s0)
    func_006ecce8();  // 6ecce8                                 // 0x006ecfe0: jal 0x6ecce8
    *(uint32_t*)((s0) + 0x110) = v1;                            // 0x006ecfe4: sw $v1, 0x110($s0)
    a0 = s3;                                                    // 0x006ecfe8: move $a0, $s3
    a1 = s0;                                                    // 0x006ecfec: move $a1, $s0
    func_006d4c98();  // 6d4c98                                 // 0x006ecff0: jal 0x6d4c98
    a2 = s0 + 0xf0;                                             // 0x006ecff4: addiu $a2, $s0, 0xf0
    goto label_0x6ed01c;                                        // 0x006ecff8: b 0x6ed01c
    v0 = s0;                                                    // 0x006ecffc: move $v0, $s0
label_0x6ed000:
    a0 = 0x14;                                                  // 0x006ed000: addiu $a0, $zero, 0x14
label_0x6ed004:
    a1 = 0xba;                                                  // 0x006ed004: addiu $a1, $zero, 0xba
    a2 = 0x21;                                                  // 0x006ed008: addiu $a2, $zero, 0x21
label_0x6ed00c:
    a3 = 0;                                                     // 0x006ed00c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006ed010: jal 0x6d2f80
    t0 = 0;                                                     // 0x006ed014: move $t0, $zero
    v0 = 0;                                                     // 0x006ed018: move $v0, $zero
label_0x6ed01c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006ed01c: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006ed020: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ed024: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ed028: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ed02c: ld $s0, 0($sp)
    return;                                                     // 0x006ed030: jr $ra
    sp = sp + 0x50;                                             // 0x006ed034: addiu $sp, $sp, 0x50
}