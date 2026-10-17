void func_001b34f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x001b34f0: addiu $sp, $sp, -0xf0
    v1 = 1;                                                     // 0x001b34f4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001b34f8: sd $ra, 0x10($sp)
    v0 = (v1 < 8) ? 1 : 0;                                      // 0x001b34fc: slti $v0, $v1, 8
    *(vec128_t*)(sp) = s0;                                      // 0x001b3500: sq $s0, 0($sp)
    *(uint32_t*)((sp) + 0xa8) = a0;                             // 0x001b3504: sw $a0, 0xa8($sp)
    *(uint64_t*)((sp) + 0xb8) = a1;                             // 0x001b3508: sd $a1, 0xb8($sp)
    *(uint64_t*)((sp) + 0xc0) = a2;                             // 0x001b350c: sd $a2, 0xc0($sp)
    *(uint64_t*)((sp) + 0xc8) = a3;                             // 0x001b3510: sd $a3, 0xc8($sp)
    *(uint64_t*)((sp) + 0xd0) = t0;                             // 0x001b3514: sd $t0, 0xd0($sp)
    *(uint64_t*)((sp) + 0xd8) = t1;                             // 0x001b3518: sd $t1, 0xd8($sp)
    *(uint64_t*)((sp) + 0xe0) = t2;                             // 0x001b351c: sd $t2, 0xe0($sp)
    if (v0 != 0) goto label_0x1b3530;                           // 0x001b3520: bnez $v0, 0x1b3530
    *(uint64_t*)((sp) + 0xe8) = t3;                             // 0x001b3524: sd $t3, 0xe8($sp)
    goto label_0x1b353c;                                        // 0x001b3528: b 0x1b353c
    v1 = 0;                                                     // 0x001b352c: move $v1, $zero
label_0x1b3530:
    v0 = 8;                                                     // 0x001b3530: addiu $v0, $zero, 8
    v0 = v0 - v1;                                               // 0x001b3534: subu $v0, $v0, $v1
    v1 = v0 << 3;                                               // 0x001b3538: sll $v1, $v0, 3
label_0x1b353c:
    a1 = *(int32_t*)((sp) + 0xa8);                              // 0x001b353c: lw $a1, 0xa8($sp)
    v0 = sp + 0xf0;                                             // 0x001b3540: addiu $v0, $sp, 0xf0
    s0 = sp + 0x20;                                             // 0x001b3544: addiu $s0, $sp, 0x20
    a2 = v0 - v1;                                               // 0x001b3548: subu $a2, $v0, $v1
    func_0010f528();  // 10f528                                 // 0x001b354c: jal 0x10f528
    a0 = s0;                                                    // 0x001b3550: move $a0, $s0
    s0 = s0 + v0;                                               // 0x001b3554: addu $s0, $s0, $v0
    a0 = sp + 0x20;                                             // 0x001b3558: addiu $a0, $sp, 0x20
    func_001b3580();  // 1b3580                                 // 0x001b355c: jal 0x1b3580
    *(uint8_t*)(s0) = 0;                                        // 0x001b3560: sb $zero, 0($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001b3564: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001b3568: lq $s0, 0($sp)
    return;                                                     // 0x001b356c: jr $ra
    sp = sp + 0xf0;                                             // 0x001b3570: addiu $sp, $sp, 0xf0
}