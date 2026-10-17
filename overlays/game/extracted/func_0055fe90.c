void func_0055fe90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055fe90: addiu $sp, $sp, -0x10
    a1 = a0;                                                    // 0x0055fe94: move $a1, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x0055fe98: sd $ra, 0($sp)
    v1 = 3;                                                     // 0x0055fe9c: addiu $v1, $zero, 3
    t0 = *(int16_t*)((a0) + 4);                                 // 0x0055fea0: lh $t0, 4($a0)
    a2 = *(uint8_t*)((a1) + 6);                                 // 0x0055fea4: lbu $a2, 6($a1)
    a3 = t0 << 4;                                               // 0x0055fea8: sll $a3, $t0, 4
    a0 = 0x36 << 16;                                            // 0x0055feac: lui $a0, 0x36
    a3 = a3 - t0;                                               // 0x0055feb0: subu $a3, $a3, $t0
    a0 = 0x00362c70;  // a0 + 0x2c70                            // 0x0055feb4: addiu $a0, $a0, 0x2c70
    a3 = a3 << 3;                                               // 0x0055feb8: sll $a3, $a3, 3
    if (a2 == v1) goto label_0x55ff24;                          // 0x0055febc: beq $a2, $v1, 0x55ff24
    a0 = a0 + a3;                                               // 0x0055fec0: addu $a0, $a0, $a3
    v1 = 2;                                                     // 0x0055fec4: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x55ff14;                          // 0x0055fec8: beq $a2, $v1, 0x55ff14
    a0 = 1;                                                     // 0x0055fecc: addiu $a0, $zero, 1
    if (a2 == a0) goto label_0x55fee8;                          // 0x0055fed0: beq $a2, $a0, 0x55fee8
    /* nop */                                                   // 0x0055fed4: nop 
    if (a2 == 0) goto label_0x55ff38;                           // 0x0055fed8: beqz $a2, 0x55ff38
    /* nop */                                                   // 0x0055fedc: nop 
    goto label_0x55ff3c;                                        // 0x0055fee0: b 0x55ff3c
    ra = *(int64_t*)(sp);                                       // 0x0055fee4: ld $ra, 0($sp)
label_0x55fee8:
    v1 = *(uint8_t*)((a1) + 7);                                 // 0x0055fee8: lbu $v1, 7($a1)
    if (v1 == a0) goto label_0x55fefc;                          // 0x0055feec: beq $v1, $a0, 0x55fefc
    /* nop */                                                   // 0x0055fef0: nop 
    goto label_0x55ff38;                                        // 0x0055fef4: b 0x55ff38
    /* nop */                                                   // 0x0055fef8: nop 
label_0x55fefc:
    a0 = *(uint8_t*)((a1) + 9);                                 // 0x0055fefc: lbu $a0, 9($a1)
    v1 = a0 << 4;                                               // 0x0055ff00: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x0055ff04: subu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x0055ff08: sll $v1, $v1, 1
    goto label_0x55ff38;                                        // 0x0055ff0c: b 0x55ff38
    *(uint16_t*)((a1) + 0x12) = v1;                             // 0x0055ff10: sh $v1, 0x12($a1)
label_0x55ff14:
    *(uint16_t*)((a1) + 0x10) = 0;                              // 0x0055ff14: sh $zero, 0x10($a1)
    v1 = 0x96;                                                  // 0x0055ff18: addiu $v1, $zero, 0x96
    goto label_0x55ff38;                                        // 0x0055ff1c: b 0x55ff38
    *(uint16_t*)((a1) + 0x12) = v1;                             // 0x0055ff20: sh $v1, 0x12($a1)
label_0x55ff24:
    *(uint16_t*)((a1) + 0x10) = 0;                              // 0x0055ff24: sh $zero, 0x10($a1)
    *(uint16_t*)((a1) + 0x12) = 0;                              // 0x0055ff28: sh $zero, 0x12($a1)
    a2 = *(uint8_t*)((a1) + 7);                                 // 0x0055ff2c: lbu $a2, 7($a1)
    func_005602d0();  // 5602d0                                 // 0x0055ff30: jal 0x5602d0
    a3 = 0;                                                     // 0x0055ff34: move $a3, $zero
label_0x55ff38:
    ra = *(int64_t*)(sp);                                       // 0x0055ff38: ld $ra, 0($sp)
label_0x55ff3c:
    return;                                                     // 0x0055ff3c: jr $ra
    sp = sp + 0x10;                                             // 0x0055ff40: addiu $sp, $sp, 0x10
}