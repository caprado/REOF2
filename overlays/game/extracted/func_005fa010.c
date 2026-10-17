void func_005fa010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005fa010: addiu $sp, $sp, -0x20
    v1 = 0xb;                                                   // 0x005fa014: addiu $v1, $zero, 0xb
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005fa018: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005fa01c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005fa020: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5fa0bc;                          // 0x005fa024: beq $a1, $v1, 0x5fa0bc
    s0 = a0;                                                    // 0x005fa028: move $s0, $a0
    v1 = 0xa;                                                   // 0x005fa02c: addiu $v1, $zero, 0xa
    if (a1 == v1) goto label_0x5fa0bc;                          // 0x005fa030: beq $a1, $v1, 0x5fa0bc
    v1 = 1;                                                     // 0x005fa034: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5fa074;                          // 0x005fa038: beq $a1, $v1, 0x5fa074
    /* nop */                                                   // 0x005fa03c: nop 
    if (a1 == 0) goto label_0x5fa050;                           // 0x005fa040: beqz $a1, 0x5fa050
    /* nop */                                                   // 0x005fa044: nop 
    goto label_0x5fa0c8;                                        // 0x005fa048: b 0x5fa0c8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fa04c: ld $ra, 0x10($sp)
label_0x5fa050:
    v0 = a1 + 1;                                                // 0x005fa050: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fa054: mtc1 $zero, $f12
    a1 = 7;                                                     // 0x005fa058: addiu $a1, $zero, 7
    func_005fea40();  // 5fea40                                 // 0x005fa05c: jal 0x5fea40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005fa060: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005fa064: jal 0x55efb0
    a0 = s0;                                                    // 0x005fa068: move $a0, $s0
    goto label_0x5fa0c4;                                        // 0x005fa06c: b 0x5fa0c4
    /* nop */                                                   // 0x005fa070: nop 
label_0x5fa074:
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x005fa074: lbu $v1, 0xbbb($s0)
    v0 = 2;                                                     // 0x005fa078: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5fa08c;                          // 0x005fa07c: bne $v1, $v0, 0x5fa08c
    /* nop */                                                   // 0x005fa080: nop 
    func_005fc040();  // 5fc040                                 // 0x005fa084: jal 0x5fc040
    /* nop */                                                   // 0x005fa088: nop 
label_0x5fa08c:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005fa08c: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x005fa090: lui $v0, 0x73
    v0 = 0x00735194;  // v0 + 0x5194                            // 0x005fa094: addiu $v0, $v0, 0x5194
    v1 = a1 << 1;                                               // 0x005fa098: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005fa09c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005fa0a0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005fa0a4: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005fa0a8: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x005fa0ac: jal 0x55eb00
    a0 = s0;                                                    // 0x005fa0b0: move $a0, $s0
    goto label_0x5fa0c4;                                        // 0x005fa0b4: b 0x5fa0c4
    /* nop */                                                   // 0x005fa0b8: nop 
label_0x5fa0bc:
    func_005ff150();  // 5ff150                                 // 0x005fa0bc: jal 0x5ff150
    a0 = s0;                                                    // 0x005fa0c0: move $a0, $s0
label_0x5fa0c4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fa0c4: ld $ra, 0x10($sp)
label_0x5fa0c8:
    s0 = *(vec128_t*)(sp);                                      // 0x005fa0c8: lq $s0, 0($sp)
    return;                                                     // 0x005fa0cc: jr $ra
    sp = sp + 0x20;                                             // 0x005fa0d0: addiu $sp, $sp, 0x20
}