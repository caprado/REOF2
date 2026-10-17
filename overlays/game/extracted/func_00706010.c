void func_00706010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00706010: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00706014: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00706018: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0070601c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00706020: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0xa);                               // 0x00706024: lbu $a0, 0xa($a0)
    if (a0 == 0) goto label_0x706048;                           // 0x00706028: beqz $a0, 0x706048
    v1 = 0xff;                                                  // 0x0070602c: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x706040;                          // 0x00706030: beq $a0, $v1, 0x706040
    /* nop */                                                   // 0x00706034: nop 
    goto label_0x706124;                                        // 0x00706038: b 0x706124
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0070603c: ld $ra, 0x20($sp)
label_0x706040:
    v0 = 0x47;                                                  // 0x00706040: addiu $v0, $zero, 0x47
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x00706044: sb $v0, 0xc54($s0)
label_0x706048:
    *(uint8_t*)((s0) + 0xd6e) = 0;                              // 0x00706048: sb $zero, 0xd6e($s0)
    a1 = s0;                                                    // 0x0070604c: move $a1, $s0
    *(uint16_t*)((s0) + 0xd66) = 0;                             // 0x00706050: sh $zero, 0xd66($s0)
    a2 = s0 + 0xd20;                                            // 0x00706054: addiu $a2, $s0, 0xd20
    a0 = *(uint8_t*)((s0) + 0xad0);                             // 0x00706058: lbu $a0, 0xad0($s0)
    a3 = s0 + 0xac8;                                            // 0x0070605c: addiu $a3, $s0, 0xac8
    func_00550650();  // 550650                                 // 0x00706060: jal 0x550650
    t0 = 0;                                                     // 0x00706064: move $t0, $zero
    if (v0 == 0) goto label_0x706120;                           // 0x00706068: beqz $v0, 0x706120
    /* nop */                                                   // 0x0070606c: nop 
    v0 = *(uint8_t*)((s0) + 0xad0);                             // 0x00706070: lbu $v0, 0xad0($s0)
    v0 = (v0 < 0x10) ? 1 : 0;                                   // 0x00706074: slti $v0, $v0, 0x10
    if (v0 != 0) goto label_0x706084;                           // 0x00706078: bnez $v0, 0x706084
    v0 = 0;                                                     // 0x0070607c: move $v0, $zero
    v0 = 3;                                                     // 0x00706080: addiu $v0, $zero, 3
label_0x706084:
    s1 = v0 & 0xff;                                             // 0x00706084: andi $s1, $v0, 0xff
    v0 = 0x4220 << 16;                                          // 0x00706088: lui $v0, 0x4220
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070608c: mtc1 $v0, $f12
    func_00708b20();  // 708b20                                 // 0x00706090: jal 0x708b20
    a0 = s0;                                                    // 0x00706094: move $a0, $s0
    v0 = v0 & 0xff;                                             // 0x00706098: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x7060b4;                           // 0x0070609c: bnez $v0, 0x7060b4
    /* nop */                                                   // 0x007060a0: nop 
    v0 = s1 & 0xff;                                             // 0x007060a4: andi $v0, $s1, 0xff
    v0 = v0 + 2;                                                // 0x007060a8: addiu $v0, $v0, 2
    goto label_0x7060c0;                                        // 0x007060ac: b 0x7060c0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x007060b0: sb $v0, 9($s0)
label_0x7060b4:
    v0 = s1 & 0xff;                                             // 0x007060b4: andi $v0, $s1, 0xff
    v0 = v0 + 1;                                                // 0x007060b8: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x007060bc: sb $v0, 9($s0)
label_0x7060c0:
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x007060c0: sb $zero, 0xa($s0)
    v0 = 0x6e;                                                  // 0x007060c4: addiu $v0, $zero, 0x6e
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x007060c8: sb $zero, 0xb($s0)
    v1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x007060cc: lhu $v1, 0x1f2($s0)
    if (v1 != v0) goto label_0x706108;                          // 0x007060d0: bne $v1, $v0, 0x706108
    v0 = 0x4120 << 16;                                          // 0x007060d4: lui $v0, 0x4120
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x007060d8: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x007060dc: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x007060e0: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x007060e4: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x007060e8: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x007060ec: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007060f0: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x007060f4: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x007060f8: jal 0x55eb00
    a0 = s0;                                                    // 0x007060fc: move $a0, $s0
    goto label_0x706120;                                        // 0x00706100: b 0x706120
    /* nop */                                                   // 0x00706104: nop 
label_0x706108:
    a0 = s0;                                                    // 0x00706108: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0070610c: mtc1 $v0, $f13
    a1 = 3;                                                     // 0x00706110: addiu $a1, $zero, 3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00706114: mtc1 $zero, $f12
    func_00708360();  // 708360                                 // 0x00706118: jal 0x708360
    a2 = 0;                                                     // 0x0070611c: move $a2, $zero
label_0x706120:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00706120: ld $ra, 0x20($sp)
label_0x706124:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00706124: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00706128: lq $s0, 0($sp)
    return;                                                     // 0x0070612c: jr $ra
    sp = sp + 0x30;                                             // 0x00706130: addiu $sp, $sp, 0x30
}