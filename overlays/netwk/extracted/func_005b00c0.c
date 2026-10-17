void func_005b00c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005b00c0: addiu $sp, $sp, -0x30
    v0 = -1;                                                    // 0x005b00c4: addiu $v0, $zero, -1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005b00c8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b00cc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b00d0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005b00d4: move $s1, $a0
    *(uint8_t*)((a0) + 0x43d) = v0;                             // 0x005b00d8: sb $v0, 0x43d($a0)
    v0 = *(int8_t*)((a0) + 0x901);                              // 0x005b00dc: lb $v0, 0x901($a0)
    func_00549240();  // 549240                                 // 0x005b00e0: jal 0x549240
    *(uint8_t*)((a0) + 0x8ff) = v0;                             // 0x005b00e4: sb $v0, 0x8ff($a0)
    s0 = 0;                                                     // 0x005b00e8: move $s0, $zero
label_0x5b00ec:
    func_00549280();  // 549280                                 // 0x005b00ec: jal 0x549280
    /* nop */                                                   // 0x005b00f0: nop 
    if (v0 == 0) goto label_0x5b0170;                           // 0x005b00f4: beqz $v0, 0x5b0170
    a0 = s0 << 3;                                               // 0x005b00f8: sll $a0, $s0, 3
    v1 = 0x5f << 16;                                            // 0x005b00fc: lui $v1, 0x5f
    a0 = a0 - s0;                                               // 0x005b0100: subu $a0, $a0, $s0
    a1 = 1;                                                     // 0x005b0104: addiu $a1, $zero, 1
    *(uint8_t*)(v0) = a1;                                       // 0x005b0108: sb $a1, 0($v0)
    v1 = 0x005e8760;  // v1 + -0x78a0                           // 0x005b010c: addiu $v1, $v1, -0x78a0
    a0 = a0 << 2;                                               // 0x005b0110: sll $a0, $a0, 2
    *(uint8_t*)((v0) + 1) = a1;                                 // 0x005b0114: sb $a1, 1($v0)
    a2 = v1 + a0;                                               // 0x005b0118: addu $a2, $v1, $a0
    a0 = *(int32_t*)(a2);                                       // 0x005b011c: lw $a0, 0($a2)
    v1 = 0x67;                                                  // 0x005b0120: addiu $v1, $zero, 0x67
    *(uint16_t*)((v0) + 0x22) = a0;                             // 0x005b0124: sh $a0, 0x22($v0)
    a0 = *(uint16_t*)((v0) + 0x22);                             // 0x005b0128: lhu $a0, 0x22($v0)
    if (a0 != v1) goto label_0x5b0138;                          // 0x005b012c: bne $a0, $v1, 0x5b0138
    /* nop */                                                   // 0x005b0130: nop 
    *(uint8_t*)((v0) + 3) = a1;                                 // 0x005b0134: sb $a1, 3($v0)
label_0x5b0138:
    v1 = *(int32_t*)((a2) + 4);                                 // 0x005b0138: lw $v1, 4($a2)
    if (v1 == 0) goto label_0x5b0148;                           // 0x005b013c: beqz $v1, 0x5b0148
    /* nop */                                                   // 0x005b0140: nop 
    *(uint32_t*)((v0) + 0x34) = v1;                             // 0x005b0144: sw $v1, 0x34($v0)
label_0x5b0148:
    v1 = *(int32_t*)((a2) + 8);                                 // 0x005b0148: lw $v1, 8($a2)
    *(uint32_t*)((v0) + 0x30) = v1;                             // 0x005b014c: sw $v1, 0x30($v0)
    v1 = *(int32_t*)((a2) + 0xc);                               // 0x005b0150: lw $v1, 0xc($a2)
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005b0154: sw $v1, 0xc($v0)
    v1 = *(int32_t*)((a2) + 0x10);                              // 0x005b0158: lw $v1, 0x10($a2)
    *(uint8_t*)((v0) + 2) = v1;                                 // 0x005b015c: sb $v1, 2($v0)
    v1 = *(int32_t*)((a2) + 0x14);                              // 0x005b0160: lw $v1, 0x14($a2)
    *(uint16_t*)((v0) + 0x26) = v1;                             // 0x005b0164: sh $v1, 0x26($v0)
    v1 = *(int32_t*)((a2) + 0x18);                              // 0x005b0168: lw $v1, 0x18($a2)
    *(uint16_t*)((v0) + 0x28) = v1;                             // 0x005b016c: sh $v1, 0x28($v0)
label_0x5b0170:
    s0 = s0 + 1;                                                // 0x005b0170: addiu $s0, $s0, 1
    v0 = (s0 < 0xc) ? 1 : 0;                                    // 0x005b0174: slti $v0, $s0, 0xc
    if (v0 != 0) goto label_0x5b00ec;                           // 0x005b0178: bnez $v0, 0x5b00ec
    a0 = 0xd;                                                   // 0x005b017c: addiu $a0, $zero, 0xd
    a1 = 4;                                                     // 0x005b0180: addiu $a1, $zero, 4
    func_0054e1d0();  // 54e1d0                                 // 0x005b0184: jal 0x54e1d0
    a2 = s1 + 0x8ff;                                            // 0x005b0188: addiu $a2, $s1, 0x8ff
    a2 = s1 + 0x8ff;                                            // 0x005b018c: addiu $a2, $s1, 0x8ff
    a0 = 0x1c;                                                  // 0x005b0190: addiu $a0, $zero, 0x1c
    a1 = 0;                                                     // 0x005b0194: move $a1, $zero
    a3 = 3;                                                     // 0x005b0198: addiu $a3, $zero, 3
    func_0054f460();  // 54f460                                 // 0x005b019c: jal 0x54f460
    *(uint8_t*)((s1) + 0x8ff) = 0;                              // 0x005b01a0: sb $zero, 0x8ff($s1)
    func_00551b40();  // 551b40                                 // 0x005b01a4: jal 0x551b40
    /* nop */                                                   // 0x005b01a8: nop 
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b01ac: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b01b0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b01b4: lq $s0, 0($sp)
    return;                                                     // 0x005b01b8: jr $ra
    sp = sp + 0x30;                                             // 0x005b01bc: addiu $sp, $sp, 0x30
}