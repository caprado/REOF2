void func_006beaa8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006beaa8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006beaac: sd $s1, 0x18($sp)
    s1 = a3;                                                    // 0x006beab0: move $s1, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006beab4: sd $s2, 0x20($sp)
    s2 = a2;                                                    // 0x006beab8: move $s2, $a2
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006beabc: sd $s3, 0x28($sp)
    s3 = 0;                                                     // 0x006beac0: move $s3, $zero
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x006beac4: sd $s4, 0x30($sp)
    s4 = a1;                                                    // 0x006beac8: move $s4, $a1
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x006beacc: sd $s5, 0x38($sp)
    s5 = a0;                                                    // 0x006bead0: move $s5, $a0
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x006bead4: sd $s6, 0x40($sp)
    s6 = t0;                                                    // 0x006bead8: move $s6, $t0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006beadc: sd $s0, 0x10($sp)
    goto label_0x6beb70;                                        // 0x006beae0: b 0x6beb70
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006beae4: sd $ra, 0x48($sp)
label_0x6beae8:
    a2 = *(int32_t*)(s1);                                       // 0x006beae8: lw $a2, 0($s1)
    s1 = 0;                                                     // 0x006beaec: move $s1, $zero
    a0 = v0;                                                    // 0x006beaf0: move $a0, $v0
    a1 = 0;                                                     // 0x006beaf4: move $a1, $zero
    a2 = a2 << 2;                                               // 0x006beaf8: sll $a2, $a2, 2
    func_006c8d20();  // 6c8d20                                 // 0x006beafc: jal 0x6c8d20
    s0 = s0 + -2;                                               // 0x006beb00: addiu $s0, $s0, -2
    /* nop */                                                   // 0x006beb04: nop 
label_0x6beb08:
    a2 = *(int32_t*)(s4);                                       // 0x006beb08: lw $a2, 0($s4)
    a1 = s0;                                                    // 0x006beb0c: move $a1, $s0
    a0 = s5;                                                    // 0x006beb10: move $a0, $s5
    a3 = sp;                                                    // 0x006beb14: move $a3, $sp
    func_006bec40();  // 6bec40                                 // 0x006beb18: jal 0x6bec40
    t0 = sp + 4;                                                // 0x006beb1c: addiu $t0, $sp, 4
    a1 = s1 << 2;                                               // 0x006beb20: sll $a1, $s1, 2
    a2 = v0;                                                    // 0x006beb24: move $a2, $v0
    if (a2 != 0) goto label_0x6bebd0;                           // 0x006beb28: bnez $a2, 0x6bebd0
    s1 = s1 + 2;                                                // 0x006beb2c: addiu $s1, $s1, 2
    v1 = *(int32_t*)(s2);                                       // 0x006beb30: lw $v1, 0($s2)
    a0 = *(int32_t*)(sp);                                       // 0x006beb34: lw $a0, 0($sp)
    v1 = a1 + v1;                                               // 0x006beb38: addu $v1, $a1, $v1
    *(uint32_t*)(v1) = a0;                                      // 0x006beb3c: sw $a0, 0($v1)
    s0 = s0 - a0;                                               // 0x006beb40: subu $s0, $s0, $a0
    v0 = *(int32_t*)(s2);                                       // 0x006beb44: lw $v0, 0($s2)
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006beb48: lw $a0, 4($sp)
    v0 = a1 + v0;                                               // 0x006beb4c: addu $v0, $a1, $v0
    *(uint32_t*)((v0) + 4) = a0;                                // 0x006beb50: sw $a0, 4($v0)
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006beb54: lw $v1, 4($sp)
    v0 = (s3 < v1) ? 1 : 0;                                     // 0x006beb58: slt $v0, $s3, $v1
    if (s0 >= 0) goto label_0x6beb08;                           // 0x006beb5c: bgez $s0, 0x6beb08
    if (v0 != 0) s3 = v1;                                       // 0x006beb60: movn $s3, $v1, $v0
    goto label_0x6bebd4;                                        // 0x006beb64: b 0x6bebd4
    *(uint32_t*)(s6) = s3;                                      // 0x006beb68: sw $s3, 0($s6)
    /* nop */                                                   // 0x006beb6c: nop 
label_0x6beb70:
    v0 = *(int32_t*)(s2);                                       // 0x006beb70: lw $v0, 0($s2)
    if (v0 != 0) goto label_0x6bebd0;                           // 0x006beb74: bnez $v0, 0x6bebd0
    a2 = 0x104;                                                 // 0x006beb78: addiu $a2, $zero, 0x104
    func_006bd768();  // 6bd768                                 // 0x006beb7c: jal 0x6bd768
    a0 = s5;                                                    // 0x006beb80: move $a0, $s5
    s0 = v0;                                                    // 0x006beb84: move $s0, $v0
    func_006bec00();  // 6bec00                                 // 0x006beb88: jal 0x6bec00
    a0 = s0;                                                    // 0x006beb8c: move $a0, $s0
    a0 = s0 + v0;                                               // 0x006beb90: addu $a0, $s0, $v0
    *(uint32_t*)(s4) = v0;                                      // 0x006beb94: sw $v0, 0($s4)
    a0 = a0 + -2;                                               // 0x006beb98: addiu $a0, $a0, -2
    if (v0 == 0) { /* break (trap) */ goto label_0x6beba4; }    // 0x006beb9c: beqzl $v0, 0x6beba4
    /* (delay slot executed only when the branch above is taken) */  // 0x006beba0: break 0, 7
label_0x6beba4:
    lo = a0 / v0; hi = a0 % v0;                                 // 0x006beba4: div $zero, $a0, $v0
    a0 = lo;                                                    // 0x006beba8: mflo $a0
    a0 = a0 << 1;                                               // 0x006bebac: sll $a0, $a0, 1
    a0 = a0 + 2;                                                // 0x006bebb0: addiu $a0, $a0, 2
    *(uint32_t*)(s1) = a0;                                      // 0x006bebb4: sw $a0, 0($s1)
    func_006c8dc8();  // 6c8dc8                                 // 0x006bebb8: jal 0x6c8dc8
    a0 = a0 << 2;                                               // 0x006bebbc: sll $a0, $a0, 2
    if (v0 != 0) goto label_0x6beae8;                           // 0x006bebc0: bnez $v0, 0x6beae8
    *(uint32_t*)(s2) = v0;                                      // 0x006bebc4: sw $v0, 0($s2)
    *(uint32_t*)(s1) = 0;                                       // 0x006bebc8: sw $zero, 0($s1)
    a2 = 0x100;                                                 // 0x006bebcc: addiu $a2, $zero, 0x100
label_0x6bebd0:
    *(uint32_t*)(s6) = s3;                                      // 0x006bebd0: sw $s3, 0($s6)
label_0x6bebd4:
    v0 = a2;                                                    // 0x006bebd4: move $v0, $a2
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bebd8: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006bebdc: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006bebe0: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006bebe4: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x006bebe8: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x006bebec: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x006bebf0: ld $s6, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006bebf4: ld $ra, 0x48($sp)
    return;                                                     // 0x006bebf8: jr $ra
    sp = sp + 0x50;                                             // 0x006bebfc: addiu $sp, $sp, 0x50
}