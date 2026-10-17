void func_001560c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x001560c0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x001560c4: sd $s2, 0x20($sp)
    s2 = t0;                                                    // 0x001560c8: move $s2, $t0
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x001560cc: sd $s3, 0x28($sp)
    s3 = a3;                                                    // 0x001560d0: move $s3, $a3
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x001560d4: sd $s0, 0x10($sp)
    s0 = a2;                                                    // 0x001560d8: move $s0, $a2
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x001560dc: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x001560e0: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x001560e4: sd $s4, 0x30($sp)
    s4 = a0;                                                    // 0x001560e8: move $s4, $a0
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x001560ec: sd $ra, 0x38($sp)
    *(uint32_t*)(s3) = 0;                                       // 0x001560f0: sw $zero, 0($s3)
    func_00158088();  // 158088                                 // 0x001560f4: jal 0x158088
    *(uint32_t*)(s2) = 0;                                       // 0x001560f8: sw $zero, 0($s2)
    if (v0 == 0) goto label_0x156118;                           // 0x001560fc: beqz $v0, 0x156118
    a0 = 0;                                                     // 0x00156100: move $a0, $zero
    a1 = 0xff02 << 16;                                          // 0x00156104: lui $a1, 0xff02
    func_00157eb8();  // 157eb8                                 // 0x00156108: jal 0x157eb8
    a1 = 0xff020301;  // a1 | 0x301                             // 0x0015610c: ori $a1, $a1, 0x301
    goto label_0x1561ec;                                        // 0x00156110: b 0x1561ec
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00156114: ld $s0, 0x10($sp)
label_0x156118:
    v0 = (s0 < 4) ? 1 : 0;                                      // 0x00156118: slti $v0, $s0, 4
    if (v0 != 0) { v0 = *(int32_t*)(s2); goto label_0x15616c; } // 0x0015611c: bnezl $v0, 0x15616c
    /* (delay slot executed only when the branch above is taken) */  // 0x00156120: lw $v0, 0($s2)
    a1 = s1;                                                    // 0x00156124: move $a1, $s1
    a2 = s0;                                                    // 0x00156128: move $a2, $s0
    a0 = s4;                                                    // 0x0015612c: move $a0, $s4
    a3 = sp;                                                    // 0x00156130: move $a3, $sp
    func_00156208();  // 156208                                 // 0x00156134: jal 0x156208
    t0 = sp + 4;                                                // 0x00156138: addiu $t0, $sp, 4
    a1 = *(int32_t*)(s2);                                       // 0x0015613c: lw $a1, 0($s2)
    v1 = *(int32_t*)(sp);                                       // 0x00156140: lw $v1, 0($sp)
    a2 = *(int32_t*)((sp) + 4);                                 // 0x00156144: lw $a2, 4($sp)
    a0 = *(int32_t*)(s3);                                       // 0x00156148: lw $a0, 0($s3)
    s1 = s1 + v1;                                               // 0x0015614c: addu $s1, $s1, $v1
    a1 = a1 | a2;                                               // 0x00156150: or $a1, $a1, $a2
    s0 = s0 - v1;                                               // 0x00156154: subu $s0, $s0, $v1
    a0 = a0 + v1;                                               // 0x00156158: addu $a0, $a0, $v1
    *(uint32_t*)(s2) = a1;                                      // 0x0015615c: sw $a1, 0($s2)
    if (v0 != 0) goto label_0x156118;                           // 0x00156160: bnez $v0, 0x156118
    *(uint32_t*)(s3) = a0;                                      // 0x00156164: sw $a0, 0($s3)
    v0 = *(int32_t*)(s2);                                       // 0x00156168: lw $v0, 0($s2)
label_0x15616c:
    v1 = 2 << 16;                                               // 0x0015616c: lui $v1, 2
    v0 = v0 & v1;                                               // 0x00156170: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x1561e4;                           // 0x00156174: beqz $v0, 0x1561e4
    a1 = s4 + 0x20;                                             // 0x00156178: addiu $a1, $s4, 0x20
    v0 = *(int32_t*)((a1) + 8);                                 // 0x0015617c: lw $v0, 8($a1)
    if (v0 != 0) goto label_0x156198;                           // 0x00156180: bnez $v0, 0x156198
    a0 = 0;                                                     // 0x00156184: move $a0, $zero
    v1 = *(int32_t*)((a1) + 0xc);                               // 0x00156188: lw $v1, 0xc($a1)
    v0 = 2;                                                     // 0x0015618c: addiu $v0, $zero, 2
    a0 = 1;                                                     // 0x00156190: addiu $a0, $zero, 1
    if (v1 == 0) a0 = v0;                                       // 0x00156194: movz $a0, $v0, $v1
label_0x156198:
    v0 = a0 << 5;                                               // 0x00156198: sll $v0, $a0, 5
    v0 = v0 + 0x40;                                             // 0x0015619c: addiu $v0, $v0, 0x40
    v0 = s4 + v0;                                               // 0x001561a0: addu $v0, $s4, $v0
    /* ldl $v1, 7($a1) */                                       // 0x001561a4: ldl $v1, 7($a1)
    /* ldr $v1, 0($a1) */                                       // 0x001561a8: ldr $v1, 0($a1)
    /* ldl $a0, 0xf($a1) */                                     // 0x001561ac: ldl $a0, 0xf($a1)
    /* ldr $a0, 8($a1) */                                       // 0x001561b0: ldr $a0, 8($a1)
    /* ldl $a2, 0x17($a1) */                                    // 0x001561b4: ldl $a2, 0x17($a1)
    /* ldr $a2, 0x10($a1) */                                    // 0x001561b8: ldr $a2, 0x10($a1)
    /* ldl $a3, 0x1f($a1) */                                    // 0x001561bc: ldl $a3, 0x1f($a1)
    /* ldr $a3, 0x18($a1) */                                    // 0x001561c0: ldr $a3, 0x18($a1)
    /* sdl $v1, 7($v0) */                                       // 0x001561c4: sdl $v1, 7($v0)
    /* sdr $v1, 0($v0) */                                       // 0x001561c8: sdr $v1, 0($v0)
    /* sdl $a0, 0xf($v0) */                                     // 0x001561cc: sdl $a0, 0xf($v0)
    /* sdr $a0, 8($v0) */                                       // 0x001561d0: sdr $a0, 8($v0)
    /* sdl $a2, 0x17($v0) */                                    // 0x001561d4: sdl $a2, 0x17($v0)
    /* sdr $a2, 0x10($v0) */                                    // 0x001561d8: sdr $a2, 0x10($v0)
    /* sdl $a3, 0x1f($v0) */                                    // 0x001561dc: sdl $a3, 0x1f($v0)
    /* sdr $a3, 0x18($v0) */                                    // 0x001561e0: sdr $a3, 0x18($v0)
label_0x1561e4:
    v0 = 0;                                                     // 0x001561e4: move $v0, $zero
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x001561e8: ld $s0, 0x10($sp)
label_0x1561ec:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x001561ec: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x001561f0: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x001561f4: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x001561f8: ld $s4, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x001561fc: ld $ra, 0x38($sp)
    return;                                                     // 0x00156200: jr $ra
    sp = sp + 0x40;                                             // 0x00156204: addiu $sp, $sp, 0x40
}