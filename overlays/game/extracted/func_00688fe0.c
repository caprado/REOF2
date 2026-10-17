void func_00688fe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00688fe0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00688fe4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00688fe8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00688fec: sq $s0, 0($sp)
    v0 = *(int32_t*)((a0) + 0x20);                              // 0x00688ff0: lw $v0, 0x20($a0)
    v0 = v0 & 4;                                                // 0x00688ff4: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x689008;                           // 0x00688ff8: beqz $v0, 0x689008
    s1 = a0;                                                    // 0x00688ffc: move $s1, $a0
    goto label_0x6890c0;                                        // 0x00689000: b 0x6890c0
    v0 = 0;                                                     // 0x00689004: move $v0, $zero
label_0x689008:
    a1 = *(uint8_t*)((s1) + 4);                                 // 0x00689008: lbu $a1, 4($s1)
    a2 = *(uint8_t*)((s1) + 6);                                 // 0x0068900c: lbu $a2, 6($s1)
    func_00688ef0();  // 688ef0                                 // 0x00689010: jal 0x688ef0
    a0 = 0;                                                     // 0x00689014: move $a0, $zero
    s0 = v0;                                                    // 0x00689018: move $s0, $v0
    if (s0 != 0) goto label_0x68902c;                           // 0x0068901c: bnez $s0, 0x68902c
    /* nop */                                                   // 0x00689020: nop 
    goto label_0x6890c0;                                        // 0x00689024: b 0x6890c0
    v0 = 0;                                                     // 0x00689028: move $v0, $zero
label_0x68902c:
    *(uint32_t*)((s1) + 0x2c) = s0;                             // 0x0068902c: sw $s0, 0x2c($s1)
    v0 = *(uint16_t*)((s1) + 0x14);                             // 0x00689030: lhu $v0, 0x14($s1)
    v0 = v0 << 0xe;                                             // 0x00689034: sll $v0, $v0, 0xe
    *(uint16_t*)((s0) + 0x21e) = v0;                            // 0x00689038: sh $v0, 0x21e($s0)
    v0 = *(int32_t*)((s1) + 0x20);                              // 0x0068903c: lw $v0, 0x20($s1)
    *(uint32_t*)((s0) + 0x23c) = v0;                            // 0x00689040: sw $v0, 0x23c($s0)
    v0 = *(uint8_t*)((s1) + 3);                                 // 0x00689044: lbu $v0, 3($s1)
    *(uint8_t*)((s0) + 0x240) = v0;                             // 0x00689048: sb $v0, 0x240($s0)
    v0 = *(int32_t*)((s0) + 0x23c);                             // 0x0068904c: lw $v0, 0x23c($s0)
    v0 = v0 & 8;                                                // 0x00689050: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x6890a0;                           // 0x00689054: beqz $v0, 0x6890a0
    /* nop */                                                   // 0x00689058: nop 
    v1 = *(int16_t*)((s0) + 0x242);                             // 0x0068905c: lh $v1, 0x242($s0)
    v0 = 0xff;                                                  // 0x00689060: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x6890a0;                          // 0x00689064: beq $v1, $v0, 0x6890a0
    /* nop */                                                   // 0x00689068: nop 
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0068906c: sb $zero, 1($s0)
    func_00550790();  // 550790                                 // 0x00689070: jal 0x550790
    a0 = *(uint8_t*)((s0) + 0x242);                             // 0x00689074: lbu $a0, 0x242($s0)
    v1 = 0x47 << 16;                                            // 0x00689078: lui $v1, 0x47
    a0 = v0 & 0xff;                                             // 0x0068907c: andi $a0, $v0, 0xff
    v1 = 0x00475080;  // v1 + 0x5080                            // 0x00689080: addiu $v1, $v1, 0x5080
    a1 = 1;                                                     // 0x00689084: addiu $a1, $zero, 1
    v1 = v1 + a0;                                               // 0x00689088: addu $v1, $v1, $a0
    v0 = 0xff;                                                  // 0x0068908c: addiu $v0, $zero, 0xff
    if (a0 == v0) goto label_0x6890a0;                          // 0x00689090: beq $a0, $v0, 0x6890a0
    *(uint8_t*)(v1) = a1;                                       // 0x00689094: sb $a1, 0($v1)
    func_005a8e50();  // 5a8e50                                 // 0x00689098: jal 0x5a8e50
    a1 = s0 + 0x1c0;                                            // 0x0068909c: addiu $a1, $s0, 0x1c0
label_0x6890a0:
    a1 = *(int16_t*)((s0) + 0x21e);                             // 0x006890a0: lh $a1, 0x21e($s0)
    a0 = 0;                                                     // 0x006890a4: move $a0, $zero
    a2 = 0;                                                     // 0x006890a8: move $a2, $zero
    func_00343310();  // 343310                                 // 0x006890ac: jal 0x343310
    a3 = s0 + 0x1c0;                                            // 0x006890b0: addiu $a3, $s0, 0x1c0
    func_00688950();  // 688950                                 // 0x006890b4: jal 0x688950
    a0 = s1;                                                    // 0x006890b8: move $a0, $s1
    v0 = s0;                                                    // 0x006890bc: move $v0, $s0
label_0x6890c0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006890c0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006890c4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006890c8: lq $s0, 0($sp)
    return;                                                     // 0x006890cc: jr $ra
    sp = sp + 0x30;                                             // 0x006890d0: addiu $sp, $sp, 0x30
}