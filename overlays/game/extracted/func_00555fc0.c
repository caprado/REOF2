void func_00555fc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00555fc0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00555fc4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00555fc8: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x00555fcc: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x555ff0;                           // 0x00555fd0: bnez $v0, 0x555ff0
    s0 = a0;                                                    // 0x00555fd4: move $s0, $a0
    func_00623e60();  // 623e60                                 // 0x00555fd8: jal 0x623e60
    /* nop */                                                   // 0x00555fdc: nop 
    if (v0 == 0) goto label_0x555ff0;                           // 0x00555fe0: beqz $v0, 0x555ff0
    /* nop */                                                   // 0x00555fe4: nop 
    goto label_0x55603c;                                        // 0x00555fe8: b 0x55603c
    v0 = 1;                                                     // 0x00555fec: addiu $v0, $zero, 1
label_0x555ff0:
    v0 = *(uint16_t*)((s0) + 0xcb8);                            // 0x00555ff0: lhu $v0, 0xcb8($s0)
    if (v0 == 0) goto label_0x556030;                           // 0x00555ff4: beqz $v0, 0x556030
    a0 = s0;                                                    // 0x00555ff8: move $a0, $s0
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x00555ffc: lw $v0, 0xf90($s0)
    v0 = v0 & 3;                                                // 0x00556000: andi $v0, $v0, 3
    if (v0 == 0) goto label_0x556030;                           // 0x00556004: beqz $v0, 0x556030
    v1 = 2;                                                     // 0x00556008: addiu $v1, $zero, 2
    v0 = 1;                                                     // 0x0055600c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00556010: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00556014: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00556018: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0055601c: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00556020: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00556024: sb $zero, 0xb($s0)
    goto label_0x55603c;                                        // 0x00556028: b 0x55603c
    v0 = 1;                                                     // 0x0055602c: addiu $v0, $zero, 1
label_0x556030:
    func_005551a0();  // 5551a0                                 // 0x00556030: jal 0x5551a0
    /* nop */                                                   // 0x00556034: nop 
    v0 = 0;                                                     // 0x00556038: move $v0, $zero
label_0x55603c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055603c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00556040: lq $s0, 0($sp)
    return;                                                     // 0x00556044: jr $ra
    sp = sp + 0x20;                                             // 0x00556048: addiu $sp, $sp, 0x20
}