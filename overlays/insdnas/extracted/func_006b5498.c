void func_006b5498() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b5498: addiu $sp, $sp, -0x30
    v0 = 0x6e << 16;                                            // 0x006b549c: lui $v0, 0x6e
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b54a0: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x006b54a4: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b54a8: sd $s1, 0x18($sp)
    s1 = a2;                                                    // 0x006b54ac: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b54b0: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x006b54b4: move $s2, $a0
    a1 = sp;                                                    // 0x006b54b8: move $a1, $sp
    a2 = 0x006d9028;  // v0 + -0x6fd8                           // 0x006b54bc: addiu $a2, $v0, -0x6fd8
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006b54c0: sd $ra, 0x28($sp)
    func_006bc9d8();  // 6bc9d8                                 // 0x006b54c4: jal 0x6bc9d8
    a0 = s0;                                                    // 0x006b54c8: move $a0, $s0
    a2 = 0x6e << 16;                                            // 0x006b54cc: lui $a2, 0x6e
    a2 = 0x006d9038;  // a2 + -0x6fc8                           // 0x006b54d0: addiu $a2, $a2, -0x6fc8
    a0 = s0;                                                    // 0x006b54d4: move $a0, $s0
    if (v0 == 0) goto label_0x6b5554;                           // 0x006b54d8: beqz $v0, 0x6b5554
    a1 = sp + 4;                                                // 0x006b54dc: addiu $a1, $sp, 4
    func_006bc9d8();  // 6bc9d8                                 // 0x006b54e0: jal 0x6bc9d8
    /* nop */                                                   // 0x006b54e4: nop 
    if (v0 != 0) goto label_0x6b5554;                           // 0x006b54e8: bnez $v0, 0x6b5554
    v0 = 0x203;                                                 // 0x006b54ec: addiu $v0, $zero, 0x203
    a0 = s0;                                                    // 0x006b54f0: move $a0, $s0
    a1 = sp + 8;                                                // 0x006b54f4: addiu $a1, $sp, 8
    func_006bcd08();  // 6bcd08                                 // 0x006b54f8: jal 0x6bcd08
    a2 = 8;                                                     // 0x006b54fc: addiu $a2, $zero, 8
    if (v0 != 0) goto label_0x6b5554;                           // 0x006b5500: bnez $v0, 0x6b5554
    a0 = s0;                                                    // 0x006b5504: move $a0, $s0
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006b5508: lw $v0, 4($s1)
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006b550c: lw $v1, 8($sp)
    *(uint32_t*)((v1) + 4) = v0;                                // 0x006b5510: sw $v0, 4($v1)
    a1 = *(int32_t*)((sp) + 4);                                 // 0x006b5514: lw $a1, 4($sp)
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006b5518: lw $v0, 8($sp)
    *(uint32_t*)(a1) = v0;                                      // 0x006b551c: sw $v0, 0($a1)
    a1 = *(int32_t*)((sp) + 8);                                 // 0x006b5520: lw $a1, 8($sp)
    a2 = *(int32_t*)(s1);                                       // 0x006b5524: lw $a2, 0($s1)
    func_006bcd80();  // 6bcd80                                 // 0x006b5528: jal 0x6bcd80
    a3 = *(int32_t*)((a1) + 4);                                 // 0x006b552c: lw $a3, 4($a1)
    a0 = s0;                                                    // 0x006b5530: move $a0, $s0
    if (v0 != 0) goto label_0x6b5554;                           // 0x006b5534: bnez $v0, 0x6b5554
    a1 = s2;                                                    // 0x006b5538: move $a1, $s2
    v0 = *(int32_t*)((s0) + 0x2c);                              // 0x006b553c: lw $v0, 0x2c($s0)
    v1 = -5;                                                    // 0x006b5540: addiu $v1, $zero, -5
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006b5544: lw $a2, 8($sp)
    v0 = v0 & v1;                                               // 0x006b5548: and $v0, $v0, $v1
    func_006bc940();  // 6bc940                                 // 0x006b554c: jal 0x6bc940
    *(uint32_t*)((s0) + 0x2c) = v0;                             // 0x006b5550: sw $v0, 0x2c($s0)
label_0x6b5554:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b5554: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b5558: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b555c: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006b5560: ld $ra, 0x28($sp)
    return;                                                     // 0x006b5564: jr $ra
    sp = sp + 0x30;                                             // 0x006b5568: addiu $sp, $sp, 0x30
}