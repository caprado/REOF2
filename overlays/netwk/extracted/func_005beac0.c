void func_005beac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005beac0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005beac4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005beac8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005beacc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005bead0: move $s1, $a0
    s0 = a1;                                                    // 0x005bead4: move $s0, $a1
    func_005c6818();  // 5c6818                                 // 0x005bead8: jal 0x5c6818
    a0 = s0;                                                    // 0x005beadc: move $a0, $s0
    a0 = s0 + 0xe00;                                            // 0x005beae0: addiu $a0, $s0, 0xe00
    func_0010ac68();  // 10ac68                                 // 0x005beae4: jal 0x10ac68
    a1 = s1 + 0x820;                                            // 0x005beae8: addiu $a1, $s1, 0x820
    a0 = s0 + 0xf00;                                            // 0x005beaec: addiu $a0, $s0, 0xf00
    func_0010ac68();  // 10ac68                                 // 0x005beaf0: jal 0x10ac68
    a1 = s1 + 0x920;                                            // 0x005beaf4: addiu $a1, $s1, 0x920
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x005beaf8: lbu $a0, 9($s1)
    v1 = 1;                                                     // 0x005beafc: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5beb14;                          // 0x005beb00: bne $a0, $v1, 0x5beb14
    /* nop */                                                   // 0x005beb04: nop 
    v1 = 3;                                                     // 0x005beb08: addiu $v1, $zero, 3
    goto label_0x5beb18;                                        // 0x005beb0c: b 0x5beb18
    *(uint32_t*)((s0) + 0x130c) = v1;                           // 0x005beb10: sw $v1, 0x130c($s0)
label_0x5beb14:
    *(uint32_t*)((s0) + 0x130c) = v1;                           // 0x005beb14: sw $v1, 0x130c($s0)
label_0x5beb18:
    a1 = *(uint8_t*)((s1) + 8);                                 // 0x005beb18: lbu $a1, 8($s1)
    v1 = 4;                                                     // 0x005beb1c: addiu $v1, $zero, 4
    if (a1 == v1) goto label_0x5beb78;                          // 0x005beb20: beq $a1, $v1, 0x5beb78
    v1 = 6;                                                     // 0x005beb24: addiu $v1, $zero, 6
    v1 = 3;                                                     // 0x005beb28: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x5beb68;                          // 0x005beb2c: beq $a1, $v1, 0x5beb68
    /* nop */                                                   // 0x005beb30: nop 
    a0 = 2;                                                     // 0x005beb34: addiu $a0, $zero, 2
    if (a1 == a0) goto label_0x5beb60;                          // 0x005beb38: beq $a1, $a0, 0x5beb60
    /* nop */                                                   // 0x005beb3c: nop 
    v1 = 1;                                                     // 0x005beb40: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5beb58;                          // 0x005beb44: beq $a1, $v1, 0x5beb58
    /* nop */                                                   // 0x005beb48: nop 
    v1 = 1;                                                     // 0x005beb4c: addiu $v1, $zero, 1
    goto label_0x5beb7c;                                        // 0x005beb50: b 0x5beb7c
    *(uint32_t*)((s0) + 0x1310) = v1;                           // 0x005beb54: sw $v1, 0x1310($s0)
label_0x5beb58:
    goto label_0x5beb7c;                                        // 0x005beb58: b 0x5beb7c
    *(uint32_t*)((s0) + 0x1310) = a0;                           // 0x005beb5c: sw $a0, 0x1310($s0)
label_0x5beb60:
    goto label_0x5beb7c;                                        // 0x005beb60: b 0x5beb7c
    *(uint32_t*)((s0) + 0x1310) = v1;                           // 0x005beb64: sw $v1, 0x1310($s0)
label_0x5beb68:
    v1 = 5;                                                     // 0x005beb68: addiu $v1, $zero, 5
    goto label_0x5beb7c;                                        // 0x005beb6c: b 0x5beb7c
    *(uint32_t*)((s0) + 0x1310) = v1;                           // 0x005beb70: sw $v1, 0x1310($s0)
    v1 = 6;                                                     // 0x005beb74: addiu $v1, $zero, 6
label_0x5beb78:
    *(uint32_t*)((s0) + 0x1310) = v1;                           // 0x005beb78: sw $v1, 0x1310($s0)
label_0x5beb7c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005beb7c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005beb80: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005beb84: lq $s0, 0($sp)
    return;                                                     // 0x005beb88: jr $ra
    sp = sp + 0x30;                                             // 0x005beb8c: addiu $sp, $sp, 0x30
}