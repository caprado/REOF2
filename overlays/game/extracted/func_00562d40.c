void func_00562d40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00562d40: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00562d44: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00562d48: sq $s0, 0($sp)
    v1 = g_0024b0b4;  // Global at 0x0024b0b4 (gp-0x603c)       // 0x00562d4c: lw $v1, -0x603c($gp)
    v1 = *(int8_t*)((v1) + 1);                                  // 0x00562d50: lb $v1, 1($v1)
    if (v1 != 0) goto label_0x562d6c;                           // 0x00562d54: bnez $v1, 0x562d6c
    s0 = a0;                                                    // 0x00562d58: move $s0, $a0
    v1 = 5;                                                     // 0x00562d5c: addiu $v1, $zero, 5
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00562d60: sb $v1, 8($s0)
    goto label_0x562dc8;                                        // 0x00562d64: b 0x562dc8
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00562d68: sb $zero, 1($s0)
label_0x562d6c:
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x00562d6c: lbu $v0, 9($s0)
    if (v0 == 0) goto label_0x562d80;                           // 0x00562d70: beqz $v0, 0x562d80
    /* nop */                                                   // 0x00562d74: nop 
    goto label_0x562da8;                                        // 0x00562d78: b 0x562da8
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x00562d7c: lbu $a1, 0xbb9($s0)
label_0x562d80:
    v0 = v0 + 1;                                                // 0x00562d80: addiu $v0, $v0, 1
    a1 = 2;                                                     // 0x00562d84: addiu $a1, $zero, 2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00562d88: mtc1 $zero, $f12
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00562d8c: sb $v0, 9($s0)
    func_00611190();  // 611190                                 // 0x00562d90: jal 0x611190
    a2 = 0;                                                     // 0x00562d94: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x00562d98: jal 0x55efb0
    a0 = s0;                                                    // 0x00562d9c: move $a0, $s0
    goto label_0x562dcc;                                        // 0x00562da0: b 0x562dcc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00562da4: ld $ra, 0x10($sp)
label_0x562da8:
    v0 = 0x73 << 16;                                            // 0x00562da8: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x00562dac: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x00562db0: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00562db4: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00562db8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00562dbc: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x00562dc0: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x00562dc4: lwc1 $f12, 0($v0)
label_0x562dc8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00562dc8: ld $ra, 0x10($sp)
label_0x562dcc:
    s0 = *(vec128_t*)(sp);                                      // 0x00562dcc: lq $s0, 0($sp)
    return;                                                     // 0x00562dd0: jr $ra
    sp = sp + 0x20;                                             // 0x00562dd4: addiu $sp, $sp, 0x20
}