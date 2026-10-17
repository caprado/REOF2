void func_00686fb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00686fb0: addiu $sp, $sp, -0x20
    a3 = 3;                                                     // 0x00686fb4: addiu $a3, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00686fb8: sd $ra, 0x10($sp)
    v1 = 6;                                                     // 0x00686fbc: addiu $v1, $zero, 6
    *(vec128_t*)(sp) = s0;                                      // 0x00686fc0: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 8) = a3;                                 // 0x00686fc4: sb $a3, 8($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00686fc8: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00686fcc: sb $zero, 0xb($a0)
    a1 = *(uint8_t*)((a0) + 4);                                 // 0x00686fd0: lbu $a1, 4($a0)
    if (a1 != v1) goto label_0x686ff0;                          // 0x00686fd4: bne $a1, $v1, 0x686ff0
    s0 = a0;                                                    // 0x00686fd8: move $s0, $a0
    a0 = 7;                                                     // 0x00686fdc: addiu $a0, $zero, 7
    v1 = 2;                                                     // 0x00686fe0: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x00686fe4: sb $a0, 9($s0)
    goto label_0x687070;                                        // 0x00686fe8: b 0x687070
    *(uint8_t*)((s0) + 0xbbb) = v1;                             // 0x00686fec: sb $v1, 0xbbb($s0)
label_0x686ff0:
    v1 = 9;                                                     // 0x00686ff0: addiu $v1, $zero, 9
    if (a1 != v1) goto label_0x68700c;                          // 0x00686ff4: bne $a1, $v1, 0x68700c
    /* nop */                                                   // 0x00686ff8: nop 
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00686ffc: sb $v1, 9($s0)
    v1 = 1;                                                     // 0x00687000: addiu $v1, $zero, 1
    goto label_0x687070;                                        // 0x00687004: b 0x687070
    *(uint8_t*)((s0) + 0xbbb) = v1;                             // 0x00687008: sb $v1, 0xbbb($s0)
label_0x68700c:
    a2 = *(uint8_t*)((s0) + 0x140);                             // 0x0068700c: lbu $a2, 0x140($s0)
    a1 = 2;                                                     // 0x00687010: addiu $a1, $zero, 2
    if (a2 == a1) goto label_0x68704c;                          // 0x00687014: beq $a2, $a1, 0x68704c
    v1 = 1;                                                     // 0x00687018: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x687040;                          // 0x0068701c: beq $a2, $v1, 0x687040
    /* nop */                                                   // 0x00687020: nop 
    if (a2 == 0) goto label_0x687034;                           // 0x00687024: beqz $a2, 0x687034
    /* nop */                                                   // 0x00687028: nop 
    goto label_0x687074;                                        // 0x0068702c: b 0x687074
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00687030: ld $ra, 0x10($sp)
label_0x687034:
    *(uint8_t*)((s0) + 9) = a1;                                 // 0x00687034: sb $a1, 9($s0)
    goto label_0x687070;                                        // 0x00687038: b 0x687070
    *(uint8_t*)((s0) + 0xbbb) = v1;                             // 0x0068703c: sb $v1, 0xbbb($s0)
label_0x687040:
    *(uint8_t*)((s0) + 9) = a3;                                 // 0x00687040: sb $a3, 9($s0)
    goto label_0x687070;                                        // 0x00687044: b 0x687070
    *(uint8_t*)((s0) + 0xbbb) = v1;                             // 0x00687048: sb $v1, 0xbbb($s0)
label_0x68704c:
    func_00686dd0();  // 686dd0                                 // 0x0068704c: jal 0x686dd0
    /* nop */                                                   // 0x00687050: nop 
    v1 = *(uint8_t*)((s0) + 0xb37);                             // 0x00687054: lbu $v1, 0xb37($s0)
    if (v1 != 0) goto label_0x68706c;                           // 0x00687058: bnez $v1, 0x68706c
    v1 = 1;                                                     // 0x0068705c: addiu $v1, $zero, 1
    v1 = 2;                                                     // 0x00687060: addiu $v1, $zero, 2
    goto label_0x687070;                                        // 0x00687064: b 0x687070
    *(uint8_t*)((s0) + 0xbbb) = v1;                             // 0x00687068: sb $v1, 0xbbb($s0)
label_0x68706c:
    *(uint8_t*)((s0) + 0xbbb) = v1;                             // 0x0068706c: sb $v1, 0xbbb($s0)
label_0x687070:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00687070: ld $ra, 0x10($sp)
label_0x687074:
    s0 = *(vec128_t*)(sp);                                      // 0x00687074: lq $s0, 0($sp)
    return;                                                     // 0x00687078: jr $ra
    sp = sp + 0x20;                                             // 0x0068707c: addiu $sp, $sp, 0x20
}