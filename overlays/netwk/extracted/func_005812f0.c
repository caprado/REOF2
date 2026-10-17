void func_005812f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005812f0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005812f4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005812f8: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x005812fc: move $s0, $a1
    func_0010ae00();  // 10ae00                                 // 0x00581300: jal 0x10ae00
    a0 = s0;                                                    // 0x00581304: move $a0, $s0
    if (v0 == 0) goto label_0x58133c;                           // 0x00581308: beqz $v0, 0x58133c
    a0 = s0;                                                    // 0x0058130c: move $a0, $s0
    goto label_0x581324;                                        // 0x00581310: b 0x581324
    v1 = 0x20;                                                  // 0x00581314: addiu $v1, $zero, 0x20
label_0x581318:
    v0 = v0 + -1;                                               // 0x00581318: addiu $v0, $v0, -1
    if (v0 == 0) goto label_0x581338;                           // 0x0058131c: beqz $v0, 0x581338
    *(uint8_t*)(a1) = 0;                                        // 0x00581320: sb $zero, 0($a1)
label_0x581324:
    a0 = s0 + v0;                                               // 0x00581324: addu $a0, $s0, $v0
    a1 = a0 + -1;                                               // 0x00581328: addiu $a1, $a0, -1
    a0 = *(uint8_t*)((a0) + -1);                                // 0x0058132c: lbu $a0, -1($a0)
    if (a0 == v1) goto label_0x581318;                          // 0x00581330: beq $a0, $v1, 0x581318
    /* nop */                                                   // 0x00581334: nop 
label_0x581338:
    a0 = s0;                                                    // 0x00581338: move $a0, $s0
label_0x58133c:
    func_00586280();  // 586280                                 // 0x0058133c: jal 0x586280
    /* nop */                                                   // 0x00581340: nop 
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00581344: lw $v1, -0x5d74($gp)
    v0 = 0;                                                     // 0x00581348: move $v0, $zero
    *(uint8_t*)((v1) + 0x17f) = 0;                              // 0x0058134c: sb $zero, 0x17f($v1)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00581350: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00581354: lq $s0, 0($sp)
    return;                                                     // 0x00581358: jr $ra
    sp = sp + 0x20;                                             // 0x0058135c: addiu $sp, $sp, 0x20
}