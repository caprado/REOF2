void func_005beb90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005beb90: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005beb94: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005beb98: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005beb9c: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x005beba0: move $s1, $a1
    s0 = a0;                                                    // 0x005beba4: move $s0, $a0
    a1 = s1 + 0xe00;                                            // 0x005beba8: addiu $a1, $s1, 0xe00
    func_0010ac68();  // 10ac68                                 // 0x005bebac: jal 0x10ac68
    a0 = s0 + 0x820;                                            // 0x005bebb0: addiu $a0, $s0, 0x820
    a0 = s0 + 0x920;                                            // 0x005bebb4: addiu $a0, $s0, 0x920
    func_0010ac68();  // 10ac68                                 // 0x005bebb8: jal 0x10ac68
    a1 = s1 + 0xf00;                                            // 0x005bebbc: addiu $a1, $s1, 0xf00
    a0 = *(int32_t*)((s1) + 0x1310);                            // 0x005bebc0: lw $a0, 0x1310($s1)
    v1 = 6;                                                     // 0x005bebc4: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x5bec28;                          // 0x005bebc8: beq $a0, $v1, 0x5bec28
    v1 = 4;                                                     // 0x005bebcc: addiu $v1, $zero, 4
    v1 = 5;                                                     // 0x005bebd0: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x5bec1c;                          // 0x005bebd4: beq $a0, $v1, 0x5bec1c
    v1 = 3;                                                     // 0x005bebd8: addiu $v1, $zero, 3
    v1 = 3;                                                     // 0x005bebdc: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5bec10;                          // 0x005bebe0: beq $a0, $v1, 0x5bec10
    v1 = 2;                                                     // 0x005bebe4: addiu $v1, $zero, 2
    v1 = 2;                                                     // 0x005bebe8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5bec04;                          // 0x005bebec: beq $a0, $v1, 0x5bec04
    v1 = 1;                                                     // 0x005bebf0: addiu $v1, $zero, 1
    v1 = 1;                                                     // 0x005bebf4: addiu $v1, $zero, 1
    goto label_0x5bec2c;                                        // 0x005bebf8: b 0x5bec2c
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x005bebfc: sb $zero, 8($s0)
    v1 = 1;                                                     // 0x005bec00: addiu $v1, $zero, 1
label_0x5bec04:
    goto label_0x5bec2c;                                        // 0x005bec04: b 0x5bec2c
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005bec08: sb $v1, 8($s0)
    v1 = 2;                                                     // 0x005bec0c: addiu $v1, $zero, 2
label_0x5bec10:
    goto label_0x5bec2c;                                        // 0x005bec10: b 0x5bec2c
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005bec14: sb $v1, 8($s0)
    v1 = 3;                                                     // 0x005bec18: addiu $v1, $zero, 3
label_0x5bec1c:
    goto label_0x5bec2c;                                        // 0x005bec1c: b 0x5bec2c
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005bec20: sb $v1, 8($s0)
    v1 = 4;                                                     // 0x005bec24: addiu $v1, $zero, 4
label_0x5bec28:
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005bec28: sb $v1, 8($s0)
label_0x5bec2c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005bec2c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bec30: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bec34: lq $s0, 0($sp)
    return;                                                     // 0x005bec38: jr $ra
    sp = sp + 0x30;                                             // 0x005bec3c: addiu $sp, $sp, 0x30
}