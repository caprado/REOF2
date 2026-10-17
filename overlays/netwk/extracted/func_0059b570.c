void func_0059b570() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0059b570: addiu $sp, $sp, -0x30
    v1 = 0x68 << 16;                                            // 0x0059b574: lui $v1, 0x68
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0059b578: sd $ra, 0x20($sp)
    v1 = 0x006827c0;  // v1 + 0x27c0                            // 0x0059b57c: addiu $v1, $v1, 0x27c0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059b580: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059b584: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x0059b588: move $s0, $a1
    a1 = a0 << 3;                                               // 0x0059b58c: sll $a1, $a0, 3
    a0 = a1 - a0;                                               // 0x0059b590: subu $a0, $a1, $a0
    a0 = a0 << 2;                                               // 0x0059b594: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0059b598: addu $v1, $v1, $a0
    a0 = *(int32_t*)((v1) + 8);                                 // 0x0059b59c: lw $a0, 8($v1)
    goto label_0x59b5cc;                                        // 0x0059b5a0: b 0x59b5cc
    s1 = v1 + 8;                                                // 0x0059b5a4: addiu $s1, $v1, 8
label_0x59b5a8:
    v1 = *(int16_t*)(a0);                                       // 0x0059b5a8: lh $v1, 0($a0)
    if (v1 != s0) goto label_0x59b5bc;                          // 0x0059b5ac: bne $v1, $s0, 0x59b5bc
    /* nop */                                                   // 0x0059b5b0: nop 
    goto label_0x59b5c8;                                        // 0x0059b5b4: b 0x59b5c8
    s1 = a0 + 0xc;                                              // 0x0059b5b8: addiu $s1, $a0, 0xc
label_0x59b5bc:
    v0 = *(int32_t*)((a0) + 0xc);                               // 0x0059b5bc: lw $v0, 0xc($a0)
    func_0059d7c0();  // 59d7c0                                 // 0x0059b5c0: jal 0x59d7c0
    *(uint32_t*)(s1) = v0;                                      // 0x0059b5c4: sw $v0, 0($s1)
label_0x59b5c8:
    a0 = *(int32_t*)(s1);                                       // 0x0059b5c8: lw $a0, 0($s1)
label_0x59b5cc:
    if (a0 != 0) goto label_0x59b5a8;                           // 0x0059b5cc: bnez $a0, 0x59b5a8
    /* nop */                                                   // 0x0059b5d0: nop 
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059b5d4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059b5d8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059b5dc: lq $s0, 0($sp)
    return;                                                     // 0x0059b5e0: jr $ra
    sp = sp + 0x30;                                             // 0x0059b5e4: addiu $sp, $sp, 0x30
}