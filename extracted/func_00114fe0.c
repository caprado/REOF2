/** @category ps2-kernel-not-needed @status complete @author caprado */
void func_00114fe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00114fe0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x00114fe4: sd $s1, 0x10($sp)
    s1 = a0;                                                    // 0x00114fe8: move $s1, $a0
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x00114fec: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x00114ff0: sd $s5, 0x50($sp)
    s6 = 0x25 << 16;                                            // 0x00114ff4: lui $s6, 0x25
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x00114ff8: sd $s4, 0x40($sp)
    s5 = 0x22 << 16;                                            // 0x00114ffc: lui $s5, 0x22
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x00115000: sd $s3, 0x30($sp)
    s4 = 1;                                                     // 0x00115004: addiu $s4, $zero, 1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00115008: sd $s2, 0x20($sp)
    s3 = 2;                                                     // 0x0011500c: addiu $s3, $zero, 2
    *(uint64_t*)(sp) = s0;                                      // 0x00115010: sd $s0, 0($sp)
    s2 = s1 + 8;                                                // 0x00115014: addiu $s2, $s1, 8
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x00115018: sd $ra, 0x70($sp)
    s0 = s1 + 9;                                                // 0x0011501c: addiu $s0, $s1, 9
label_0x115020:
    func_00114320();  // 114320                                 // 0x00115020: jal 0x114320
    a0 = *(int32_t*)((s6) + -0x4250);                           // 0x00115024: lw $a0, -0x4250($s6)
    v1 = *(int32_t*)(s1);                                       // 0x00115028: lw $v1, 0($s1)
    v1 = v1 & 0x1ff;                                            // 0x0011502c: andi $v1, $v1, 0x1ff
    a0 = v1 + 1;                                                // 0x00115030: addiu $a0, $v1, 1
    v1 = v1 << 1;                                               // 0x00115034: sll $v1, $v1, 1
    *(uint32_t*)(s1) = a0;                                      // 0x00115038: sw $a0, 0($s1)
    v0 = s2 + v1;                                               // 0x0011503c: addu $v0, $s2, $v1
    a2 = s0 + v1;                                               // 0x00115040: addu $a2, $s0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00115044: lbu $v0, 0($v0)
    if (v0 == s4) goto label_0x115088;                          // 0x00115048: beq $v0, $s4, 0x115088
    a1 = (v0 < 2) ? 1 : 0;                                      // 0x0011504c: slti $a1, $v0, 2
    if (a1 == 0) goto label_0x115068;                           // 0x00115050: beqz $a1, 0x115068
    a0 = s5 + 0x1198;                                           // 0x00115054: addiu $a0, $s5, 0x1198
    if (v0 == 0) goto label_0x115078;                           // 0x00115058: beqz $v0, 0x115078
    v1 = a2;                                                    // 0x0011505c: move $v1, $a2
    goto label_0x1150a8;                                        // 0x00115060: b 0x1150a8
    /* nop */                                                   // 0x00115064: nop 
label_0x115068:
    if (v0 == s3) goto label_0x115098;                          // 0x00115068: beq $v0, $s3, 0x115098
    v1 = s0 + v1;                                               // 0x0011506c: addu $v1, $s0, $v1
    goto label_0x1150a8;                                        // 0x00115070: b 0x1150a8
    /* nop */                                                   // 0x00115074: nop 
label_0x115078:
    func_00114210();  // 114210                                 // 0x00115078: jal 0x114210
    a0 = *(uint8_t*)(v1);                                       // 0x0011507c: lbu $a0, 0($v1)
    goto label_0x115020;                                        // 0x00115080: b 0x115020
    /* nop */                                                   // 0x00115084: nop 
label_0x115088:
    func_00114190();  // 114190                                 // 0x00115088: jal 0x114190
    a0 = *(uint8_t*)(a2);                                       // 0x0011508c: lbu $a0, 0($a2)
    goto label_0x115020;                                        // 0x00115090: b 0x115020
    /* nop */                                                   // 0x00115094: nop 
label_0x115098:
    func_00114250();  // 114250                                 // 0x00115098: jal 0x114250
    a0 = *(uint8_t*)(v1);                                       // 0x0011509c: lbu $a0, 0($v1)
    goto label_0x115020;                                        // 0x001150a0: b 0x115020
    /* nop */                                                   // 0x001150a4: nop 
label_0x1150a8:
    func_001164d0();  // 1164d0                                 // 0x001150a8: jal 0x1164d0
    /* nop */                                                   // 0x001150ac: nop 
    goto label_0x115020;                                        // 0x001150b0: b 0x115020
}