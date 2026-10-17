void func_0065d060() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0065d060: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0065d064: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0065d068: sq $s0, 0($sp)
    func_001afb50();  // 1afb50                                 // 0x0065d06c: jal 0x1afb50
    s0 = a0;                                                    // 0x0065d070: move $s0, $a0
    v1 = 1;                                                     // 0x0065d074: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x65d0dc;                          // 0x0065d078: bne $v0, $v1, 0x65d0dc
    /* nop */                                                   // 0x0065d07c: nop 
    at = 0x49 << 16;                                            // 0x0065d080: lui $at, 0x49
    func_005c55e0();  // 5c55e0                                 // 0x0065d084: jal 0x5c55e0
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x0065d088: lbu $a0, 0x12bd($at)
    if (v0 != 0) goto label_0x65d0dc;                           // 0x0065d08c: bnez $v0, 0x65d0dc
    /* nop */                                                   // 0x0065d090: nop 
    v0 = 0x10;                                                  // 0x0065d094: addiu $v0, $zero, 0x10
    *(uint8_t*)((sp) + 0x20) = 0;                               // 0x0065d098: sb $zero, 0x20($sp)
    *(uint8_t*)((sp) + 0x21) = v0;                              // 0x0065d09c: sb $v0, 0x21($sp)
    a0 = 6;                                                     // 0x0065d0a0: addiu $a0, $zero, 6
    v0 = *(uint16_t*)(s0);                                      // 0x0065d0a4: lhu $v0, 0($s0)
    a1 = sp + 0x20;                                             // 0x0065d0a8: addiu $a1, $sp, 0x20
    a2 = 0;                                                     // 0x0065d0ac: move $a2, $zero
    a3 = 4;                                                     // 0x0065d0b0: addiu $a3, $zero, 4
    *(uint16_t*)((sp) + 0x24) = v0;                             // 0x0065d0b4: sh $v0, 0x24($sp)
    v0 = *(uint16_t*)((s0) + 2);                                // 0x0065d0b8: lhu $v0, 2($s0)
    *(uint16_t*)((sp) + 0x26) = v0;                             // 0x0065d0bc: sh $v0, 0x26($sp)
    v0 = *(uint16_t*)((s0) + 4);                                // 0x0065d0c0: lhu $v0, 4($s0)
    *(uint16_t*)((sp) + 0x28) = v0;                             // 0x0065d0c4: sh $v0, 0x28($sp)
    v0 = *(uint16_t*)((s0) + 6);                                // 0x0065d0c8: lhu $v0, 6($s0)
    *(uint16_t*)((sp) + 0x2a) = v0;                             // 0x0065d0cc: sh $v0, 0x2a($sp)
    v0 = *(uint16_t*)((s0) + 8);                                // 0x0065d0d0: lhu $v0, 8($s0)
    func_001af640();  // 1af640                                 // 0x0065d0d4: jal 0x1af640
    *(uint16_t*)((sp) + 0x2c) = v0;                             // 0x0065d0d8: sh $v0, 0x2c($sp)
label_0x65d0dc:
    at = 0x49 << 16;                                            // 0x0065d0dc: lui $at, 0x49
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x0065d0e0: lbu $a0, 0x12bd($at)
    func_005c54f0();  // 5c54f0                                 // 0x0065d0e4: jal 0x5c54f0
    a1 = s0;                                                    // 0x0065d0e8: move $a1, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0065d0ec: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0065d0f0: lq $s0, 0($sp)
    return;                                                     // 0x0065d0f4: jr $ra
    sp = sp + 0x30;                                             // 0x0065d0f8: addiu $sp, $sp, 0x30
}