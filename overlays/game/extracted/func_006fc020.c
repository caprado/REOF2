void func_006fc020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006fc020: addiu $sp, $sp, -0x30
    v0 = 0x48 << 16;                                            // 0x006fc024: lui $v0, 0x48
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006fc028: sd $ra, 0x20($sp)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006fc02c: addiu $v0, $v0, -0x42d0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006fc030: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006fc034: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006fc038: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0x100);                             // 0x006fc03c: lbu $a0, 0x100($a0)
    v1 = a0 << 4;                                               // 0x006fc040: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006fc044: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006fc048: sll $v1, $v1, 8
    func_0058ebd0();  // 58ebd0                                 // 0x006fc04c: jal 0x58ebd0
    s1 = v0 + v1;                                               // 0x006fc050: addu $s1, $v0, $v1
    if (v0 == 0) goto label_0x6fc068;                           // 0x006fc054: beqz $v0, 0x6fc068
    /* nop */                                                   // 0x006fc058: nop 
    v0 = 2;                                                     // 0x006fc05c: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x006fc060: sb $v0, 4($s0)
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x006fc064: sh $zero, 0xc($s0)
label_0x6fc068:
    v0 = *(uint8_t*)((s1) + 0xbb4);                             // 0x006fc068: lbu $v0, 0xbb4($s1)
    if (v0 != 0) goto label_0x6fc07c;                           // 0x006fc06c: bnez $v0, 0x6fc07c
    v0 = 3;                                                     // 0x006fc070: addiu $v0, $zero, 3
    at = 0x49 << 16;                                            // 0x006fc074: lui $at, 0x49
    g_00491359 = v0;  // Global at 0x00491359                   // 0x006fc078: sb $v0, 0x1359($at)
label_0x6fc07c:
    v1 = *(int8_t*)((s0) + 4);                                  // 0x006fc07c: lb $v1, 4($s0)
    v0 = 0x75 << 16;                                            // 0x006fc080: lui $v0, 0x75
    v0 = 0x0074efb0;  // v0 + -0x1050                           // 0x006fc084: addiu $v0, $v0, -0x1050
    a1 = s1;                                                    // 0x006fc088: move $a1, $s1
    v1 = v1 << 2;                                               // 0x006fc08c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006fc090: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006fc094: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006fc098: jalr $v0
    a0 = s0;                                                    // 0x006fc09c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006fc0a0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006fc0a4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006fc0a8: lq $s0, 0($sp)
    return;                                                     // 0x006fc0ac: jr $ra
    sp = sp + 0x30;                                             // 0x006fc0b0: addiu $sp, $sp, 0x30
}