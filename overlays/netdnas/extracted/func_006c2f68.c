void func_006c2f68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c2f68: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c2f6c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c2f70: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006c2f74: move $s3, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006c2f78: sd $s0, 0($sp)
    s2 = a1;                                                    // 0x006c2f7c: move $s2, $a1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c2f80: sd $ra, 0x40($sp)
    s0 = a0;                                                    // 0x006c2f84: move $s0, $a0
    if (s0 == 0) goto label_0x6c2fa8;                           // 0x006c2f88: beqz $s0, 0x6c2fa8
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c2f8c: sd $s1, 0x10($sp)
    v0 = *(int32_t*)(s0);                                       // 0x006c2f90: lw $v0, 0($s0)
    if (v0 == 0) goto label_0x6c2fac;                           // 0x006c2f94: beqz $v0, 0x6c2fac
    a0 = 0x20;                                                  // 0x006c2f98: addiu $a0, $zero, 0x20
    v0 = *(int32_t*)((v0) + 0x14);                              // 0x006c2f9c: lw $v0, 0x14($v0)
    if (v0 != 0) { s1 = *(int32_t*)((s0) + 4); goto label_0x6c2fb8; }  // 0x006c2fa0: bnezl $v0, 0x6c2fb8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2fa4: lw $s1, 4($s0)
label_0x6c2fa8:
    a0 = 0x20;                                                  // 0x006c2fa8: addiu $a0, $zero, 0x20
label_0x6c2fac:
    a1 = 0x66;                                                  // 0x006c2fac: addiu $a1, $zero, 0x66
    goto label_0x6c3000;                                        // 0x006c2fb0: b 0x6c3000
    a2 = 0x6f;                                                  // 0x006c2fb4: addiu $a2, $zero, 0x6f
label_0x6c2fb8:
    if (s1 == 0) goto label_0x6c2fe8;                           // 0x006c2fb8: beqz $s1, 0x6c2fe8
    a0 = s0;                                                    // 0x006c2fbc: move $a0, $s0
    a1 = 5;                                                     // 0x006c2fc0: addiu $a1, $zero, 5
    a2 = s2;                                                    // 0x006c2fc4: move $a2, $s2
    a3 = s3;                                                    // 0x006c2fc8: move $a3, $s3
    t0 = 0;                                                     // 0x006c2fcc: move $t0, $zero
    /* call function at address in s1 */                        // 0x006c2fd0: jalr $s1
    t1 = 1;                                                     // 0x006c2fd4: addiu $t1, $zero, 1
    v0 = (int64_t)v0 << 0x20;                                   // 0x006c2fd8: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006c2fdc: dsra32 $v0, $v0, 0
    if (v0 <= 0) goto label_0x6c3054;                           // 0x006c2fe0: blez $v0, 0x6c3054
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c2fe4: ld $ra, 0x40($sp)
label_0x6c2fe8:
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006c2fe8: lw $v0, 0xc($s0)
    if (v0 != 0) { v1 = *(int32_t*)(s0); goto label_0x6c3014; } // 0x006c2fec: bnezl $v0, 0x6c3014
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2ff0: lw $v1, 0($s0)
    a0 = 0x20;                                                  // 0x006c2ff4: addiu $a0, $zero, 0x20
    a1 = 0x66;                                                  // 0x006c2ff8: addiu $a1, $zero, 0x66
    a2 = 0x6e;                                                  // 0x006c2ffc: addiu $a2, $zero, 0x6e
label_0x6c3000:
    a3 = 0;                                                     // 0x006c3000: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006c3004: jal 0x6d2f80
    t0 = 0;                                                     // 0x006c3008: move $t0, $zero
    goto label_0x6c3050;                                        // 0x006c300c: b 0x6c3050
    v0 = -2;                                                    // 0x006c3010: addiu $v0, $zero, -2
label_0x6c3014:
    a0 = s0;                                                    // 0x006c3014: move $a0, $s0
    a1 = s2;                                                    // 0x006c3018: move $a1, $s2
    v0 = *(int32_t*)((v1) + 0x14);                              // 0x006c301c: lw $v0, 0x14($v1)
    /* call function at address in v0 */                        // 0x006c3020: jalr $v0
    a2 = s3;                                                    // 0x006c3024: move $a2, $s3
    if (s1 == 0) goto label_0x6c3050;                           // 0x006c3028: beqz $s1, 0x6c3050
    t1 = v0;                                                    // 0x006c302c: move $t1, $v0
    a0 = s0;                                                    // 0x006c3030: move $a0, $s0
    a2 = s2;                                                    // 0x006c3034: move $a2, $s2
    a3 = s3;                                                    // 0x006c3038: move $a3, $s3
    a1 = 0x85;                                                  // 0x006c303c: addiu $a1, $zero, 0x85
    /* call function at address in s1 */                        // 0x006c3040: jalr $s1
    t0 = 0;                                                     // 0x006c3044: move $t0, $zero
    v0 = (int64_t)v0 << 0x20;                                   // 0x006c3048: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006c304c: dsra32 $v0, $v0, 0
label_0x6c3050:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c3050: ld $ra, 0x40($sp)
label_0x6c3054:
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c3054: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c3058: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c305c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c3060: ld $s0, 0($sp)
    return;                                                     // 0x006c3064: jr $ra
    sp = sp + 0x50;                                             // 0x006c3068: addiu $sp, $sp, 0x50
}