void func_00546870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00546870: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00546874: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00546878: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054687c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00546880: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x00546884: move $s2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x00546888: sq $s0, 0($sp)
    s1 = 0x36 << 16;                                            // 0x0054688c: lui $s1, 0x36
    s0 = 0;                                                     // 0x00546890: move $s0, $zero
    goto label_0x546968;                                        // 0x00546894: b 0x546968
    s1 = 0x00365090;  // s1 + 0x5090                            // 0x00546898: addiu $s1, $s1, 0x5090
label_0x54689c:
    a0 = *(uint8_t*)(s1);                                       // 0x0054689c: lbu $a0, 0($s1)
    v1 = 0xff;                                                  // 0x005468a0: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x546960;                          // 0x005468a4: beq $a0, $v1, 0x546960
    /* nop */                                                   // 0x005468a8: nop 
    v0 = a0 & 0x80;                                             // 0x005468ac: andi $v0, $a0, 0x80
    if (v0 == 0) goto label_0x546908;                           // 0x005468b0: beqz $v0, 0x546908
    a1 = 0x54 << 16;                                            // 0x005468b4: lui $a1, 0x54
    a0 = 0;                                                     // 0x005468b8: move $a0, $zero
    a1 = 0x00546ef0;  // a1 + 0x6ef0                            // 0x005468bc: addiu $a1, $a1, 0x6ef0
    a2 = 0;                                                     // 0x005468c0: move $a2, $zero
    func_00626fb0();  // 626fb0                                 // 0x005468c4: jal 0x626fb0
    a3 = 1;                                                     // 0x005468c8: addiu $a3, $zero, 1
    if (v0 == 0) goto label_0x546960;                           // 0x005468cc: beqz $v0, 0x546960
    /* nop */                                                   // 0x005468d0: nop 
    v1 = *(uint8_t*)(s1);                                       // 0x005468d4: lbu $v1, 0($s1)
    v1 = v1 & 0x7f;                                             // 0x005468d8: andi $v1, $v1, 0x7f
    *(uint8_t*)((v0) + 0x13b) = v1;                             // 0x005468dc: sb $v1, 0x13b($v0)
    v1 = *(uint8_t*)((s1) + 1);                                 // 0x005468e0: lbu $v1, 1($s1)
    *(uint8_t*)((v0) + 0x13d) = v1;                             // 0x005468e4: sb $v1, 0x13d($v0)
    *(uint8_t*)((v0) + 0x13f) = v1;                             // 0x005468e8: sb $v1, 0x13f($v0)
    v1 = *(uint8_t*)((s1) + 2);                                 // 0x005468ec: lbu $v1, 2($s1)
    *(uint8_t*)((v0) + 0x13e) = v1;                             // 0x005468f0: sb $v1, 0x13e($v0)
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x005468f4: lbu $v1, 3($s1)
    *(uint8_t*)((v0) + 0x13c) = v1;                             // 0x005468f8: sb $v1, 0x13c($v0)
    v1 = *(int32_t*)((s1) + 4);                                 // 0x005468fc: lw $v1, 4($s1)
    goto label_0x546960;                                        // 0x00546900: b 0x546960
    *(uint16_t*)((v0) + 0x10) = v1;                             // 0x00546904: sh $v1, 0x10($v0)
label_0x546908:
    func_00344b00();  // 344b00                                 // 0x00546908: jal 0x344b00
    a0 = 1;                                                     // 0x0054690c: addiu $a0, $zero, 1
    if (s0 != 0) goto label_0x546960;                           // 0x00546910: bnez $s0, 0x546960
    /* nop */                                                   // 0x00546914: nop 
    a1 = *(uint8_t*)(s1);                                       // 0x00546918: lbu $a1, 0($s1)
    v1 = 0x39 << 16;                                            // 0x0054691c: lui $v1, 0x39
    v0 = 0x4c << 16;                                            // 0x00546920: lui $v0, 0x4c
    v1 = 0x0038ae40;  // v1 + -0x51c0                           // 0x00546924: addiu $v1, $v1, -0x51c0
    v0 = 0x004c4290;  // v0 + 0x4290                            // 0x00546928: addiu $v0, $v0, 0x4290
    a0 = 0xff0;                                                 // 0x0054692c: addiu $a0, $zero, 0xff0
    a1 = a1 << 1;                                               // 0x00546930: sll $a1, $a1, 1
    v1 = v1 + a1;                                               // 0x00546934: addu $v1, $v1, $a1
    a1 = *(uint16_t*)((v1) + 0x502c);                           // 0x00546938: lhu $a1, 0x502c($v1)
    v1 = a1 << 3;                                               // 0x0054693c: sll $v1, $a1, 3
    v1 = v1 + a1;                                               // 0x00546940: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x00546944: sll $v1, $v1, 1
    v1 = v1 + a1;                                               // 0x00546948: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0054694c: sll $v1, $v1, 2
    func_001d3cb0();  // 1d3cb0                                 // 0x00546950: jal 0x1d3cb0
    s3 = v0 + v1;                                               // 0x00546954: addu $s3, $v0, $v1
    *(uint32_t*)((s3) + 0x44) = v0;                             // 0x00546958: sw $v0, 0x44($s3)
    s0 = s0 + 1;                                                // 0x0054695c: addiu $s0, $s0, 1
label_0x546960:
    s2 = s2 + 1;                                                // 0x00546960: addiu $s2, $s2, 1
    s1 = s1 + 8;                                                // 0x00546964: addiu $s1, $s1, 8
label_0x546968:
    at = 0x36 << 16;                                            // 0x00546968: lui $at, 0x36
    v1 = g_0036511c;  // Global at 0x0036511c                   // 0x0054696c: lw $v1, 0x511c($at)
    v1 = (s2 < v1) ? 1 : 0;                                     // 0x00546970: slt $v1, $s2, $v1
    if (v1 != 0) goto label_0x54689c;                           // 0x00546974: bnez $v1, 0x54689c
    /* nop */                                                   // 0x00546978: nop 
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0054697c: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00546980: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00546984: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00546988: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054698c: lq $s0, 0($sp)
    return;                                                     // 0x00546990: jr $ra
    sp = sp + 0x50;                                             // 0x00546994: addiu $sp, $sp, 0x50
}