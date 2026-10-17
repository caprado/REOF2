void func_005aff70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005aff70: addiu $sp, $sp, -0x20
    v0 = -1;                                                    // 0x005aff74: addiu $v0, $zero, -1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005aff78: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005aff7c: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x43d) = v0;                             // 0x005aff80: sb $v0, 0x43d($a0)
    s0 = a0;                                                    // 0x005aff84: move $s0, $a0
    v0 = *(int8_t*)((a0) + 0x901);                              // 0x005aff88: lb $v0, 0x901($a0)
    func_00549240();  // 549240                                 // 0x005aff8c: jal 0x549240
    *(uint8_t*)((a0) + 0x8ff) = v0;                             // 0x005aff90: sb $v0, 0x8ff($a0)
    func_00549280();  // 549280                                 // 0x005aff94: jal 0x549280
    /* nop */                                                   // 0x005aff98: nop 
    if (v0 == 0) goto label_0x5b00ac;                           // 0x005aff9c: beqz $v0, 0x5b00ac
    a1 = 1;                                                     // 0x005affa0: addiu $a1, $zero, 1
    v1 = 0x5b << 16;                                            // 0x005affa4: lui $v1, 0x5b
    *(uint8_t*)(v0) = a1;                                       // 0x005affa8: sb $a1, 0($v0)
    a0 = 0x8a;                                                  // 0x005affac: addiu $a0, $zero, 0x8a
    *(uint8_t*)((v0) + 1) = a1;                                 // 0x005affb0: sb $a1, 1($v0)
    v1 = 0x005b01c0;  // v1 + 0x1c0                             // 0x005affb4: addiu $v1, $v1, 0x1c0
    *(uint16_t*)((v0) + 0x22) = a0;                             // 0x005affb8: sh $a0, 0x22($v0)
    *(uint32_t*)((v0) + 0x30) = a1;                             // 0x005affbc: sw $a1, 0x30($v0)
    *(uint8_t*)((v0) + 2) = 0;                                  // 0x005affc0: sb $zero, 2($v0)
    func_00549280();  // 549280                                 // 0x005affc4: jal 0x549280
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005affc8: sw $v1, 0xc($v0)
    if (v0 == 0) goto label_0x5b00ac;                           // 0x005affcc: beqz $v0, 0x5b00ac
    a1 = 1;                                                     // 0x005affd0: addiu $a1, $zero, 1
    v1 = 0x8a;                                                  // 0x005affd4: addiu $v1, $zero, 0x8a
    *(uint8_t*)(v0) = a1;                                       // 0x005affd8: sb $a1, 0($v0)
    a0 = 0xc;                                                   // 0x005affdc: addiu $a0, $zero, 0xc
    *(uint8_t*)((v0) + 1) = a1;                                 // 0x005affe0: sb $a1, 1($v0)
    a2 = s0 + 0x8ff;                                            // 0x005affe4: addiu $a2, $s0, 0x8ff
    a1 = 3;                                                     // 0x005affe8: addiu $a1, $zero, 3
    func_0054e1d0();  // 54e1d0                                 // 0x005affec: jal 0x54e1d0
    *(uint16_t*)((v0) + 0x22) = v1;                             // 0x005afff0: sh $v1, 0x22($v0)
    a2 = s0 + 0x8ff;                                            // 0x005afff4: addiu $a2, $s0, 0x8ff
    a0 = 0x1b;                                                  // 0x005afff8: addiu $a0, $zero, 0x1b
    a1 = 0;                                                     // 0x005afffc: move $a1, $zero
    a3 = 3;                                                     // 0x005b0000: addiu $a3, $zero, 3
    func_0054f460();  // 54f460                                 // 0x005b0004: jal 0x54f460
    *(uint8_t*)((s0) + 0x8ff) = 0;                              // 0x005b0008: sb $zero, 0x8ff($s0)
    func_00549280();  // 549280                                 // 0x005b000c: jal 0x549280
    /* nop */                                                   // 0x005b0010: nop 
    if (v0 == 0) goto label_0x5b00ac;                           // 0x005b0014: beqz $v0, 0x5b00ac
    a2 = 1;                                                     // 0x005b0018: addiu $a2, $zero, 1
    v1 = 0x5b << 16;                                            // 0x005b001c: lui $v1, 0x5b
    *(uint8_t*)(v0) = a2;                                       // 0x005b0020: sb $a2, 0($v0)
    a1 = 0x37;                                                  // 0x005b0024: addiu $a1, $zero, 0x37
    *(uint8_t*)((v0) + 1) = a2;                                 // 0x005b0028: sb $a2, 1($v0)
    a0 = -0x1a;                                                 // 0x005b002c: addiu $a0, $zero, -0x1a
    *(uint16_t*)((v0) + 0x22) = a1;                             // 0x005b0030: sh $a1, 0x22($v0)
    v1 = 0x005b04e0;  // v1 + 0x4e0                             // 0x005b0034: addiu $v1, $v1, 0x4e0
    *(uint32_t*)((v0) + 0x30) = 0;                              // 0x005b0038: sw $zero, 0x30($v0)
    *(uint32_t*)((v0) + 0x34) = a0;                             // 0x005b003c: sw $a0, 0x34($v0)
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005b0040: sw $v1, 0xc($v0)
    func_00549280();  // 549280                                 // 0x005b0044: jal 0x549280
    *(uint8_t*)((v0) + 3) = a2;                                 // 0x005b0048: sb $a2, 3($v0)
    if (v0 == 0) goto label_0x5b00ac;                           // 0x005b004c: beqz $v0, 0x5b00ac
    a1 = 1;                                                     // 0x005b0050: addiu $a1, $zero, 1
    v1 = 0x5b << 16;                                            // 0x005b0054: lui $v1, 0x5b
    *(uint8_t*)(v0) = a1;                                       // 0x005b0058: sb $a1, 0($v0)
    a0 = -0x1a;                                                 // 0x005b005c: addiu $a0, $zero, -0x1a
    *(uint8_t*)((v0) + 1) = a1;                                 // 0x005b0060: sb $a1, 1($v0)
    v1 = 0x005b1840;  // v1 + 0x1840                            // 0x005b0064: addiu $v1, $v1, 0x1840
    *(uint32_t*)((v0) + 0x30) = 0;                              // 0x005b0068: sw $zero, 0x30($v0)
    *(uint32_t*)((v0) + 0x34) = a0;                             // 0x005b006c: sw $a0, 0x34($v0)
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005b0070: sw $v1, 0xc($v0)
    func_00549280();  // 549280                                 // 0x005b0074: jal 0x549280
    *(uint8_t*)((v0) + 3) = a1;                                 // 0x005b0078: sb $a1, 3($v0)
    if (v0 == 0) goto label_0x5b00ac;                           // 0x005b007c: beqz $v0, 0x5b00ac
    a0 = 1;                                                     // 0x005b0080: addiu $a0, $zero, 1
    v1 = 0x5b << 16;                                            // 0x005b0084: lui $v1, 0x5b
    *(uint8_t*)(v0) = a0;                                       // 0x005b0088: sb $a0, 0($v0)
    v1 = 0x005b1930;  // v1 + 0x1930                            // 0x005b008c: addiu $v1, $v1, 0x1930
    *(uint8_t*)((v0) + 1) = a0;                                 // 0x005b0090: sb $a0, 1($v0)
    *(uint32_t*)((v0) + 0x30) = 0;                              // 0x005b0094: sw $zero, 0x30($v0)
    *(uint8_t*)((v0) + 2) = 0;                                  // 0x005b0098: sb $zero, 2($v0)
    func_005a3ad0();  // 5a3ad0                                 // 0x005b009c: jal 0x5a3ad0
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005b00a0: sw $v1, 0xc($v0)
    func_00551b40();  // 551b40                                 // 0x005b00a4: jal 0x551b40
    /* nop */                                                   // 0x005b00a8: nop 
label_0x5b00ac:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b00ac: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b00b0: lq $s0, 0($sp)
    return;                                                     // 0x005b00b4: jr $ra
    sp = sp + 0x20;                                             // 0x005b00b8: addiu $sp, $sp, 0x20
}