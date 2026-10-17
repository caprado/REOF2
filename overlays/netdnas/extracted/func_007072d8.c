void func_007072d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007072d8: addiu $sp, $sp, -0x30
    v0 = 4;                                                     // 0x007072dc: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x007072e0: sd $s0, 0x20($sp)
    s0 = a1;                                                    // 0x007072e4: move $s0, $a1
    a1 = sp + 0x10;                                             // 0x007072e8: addiu $a1, $sp, 0x10
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x007072ec: sd $ra, 0x28($sp)
    *(uint32_t*)((sp) + 0x10) = sp;                             // 0x007072f0: sw $sp, 0x10($sp)
    func_00707398();  // 707398                                 // 0x007072f4: jal 0x707398
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x007072f8: sw $v0, 0x14($sp)
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x20); goto label_0x707334; }  // 0x007072fc: bnezl $v0, 0x707334
    /* (delay slot executed only when the branch above is taken) */  // 0x00707300: ld $s0, 0x20($sp)
    v1 = *(uint8_t*)(sp);                                       // 0x00707304: lbu $v1, 0($sp)
    a0 = *(uint8_t*)((sp) + 2);                                 // 0x00707308: lbu $a0, 2($sp)
    a1 = *(uint8_t*)((sp) + 1);                                 // 0x0070730c: lbu $a1, 1($sp)
    v1 = v1 << 0x18;                                            // 0x00707310: sll $v1, $v1, 0x18
    a2 = *(uint8_t*)((sp) + 3);                                 // 0x00707314: lbu $a2, 3($sp)
    a0 = a0 << 8;                                               // 0x00707318: sll $a0, $a0, 8
    a1 = a1 << 0x10;                                            // 0x0070731c: sll $a1, $a1, 0x10
    v1 = v1 + a2;                                               // 0x00707320: addu $v1, $v1, $a2
    a0 = a0 + a1;                                               // 0x00707324: addu $a0, $a0, $a1
    v1 = v1 + a0;                                               // 0x00707328: addu $v1, $v1, $a0
    *(uint32_t*)(s0) = v1;                                      // 0x0070732c: sw $v1, 0($s0)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x00707330: ld $s0, 0x20($sp)
label_0x707334:
    ra = *(int64_t*)((sp) + 0x28);                              // 0x00707334: ld $ra, 0x28($sp)
    return;                                                     // 0x00707338: jr $ra
    sp = sp + 0x30;                                             // 0x0070733c: addiu $sp, $sp, 0x30
}