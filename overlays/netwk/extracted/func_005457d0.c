void func_005457d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005457d0: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x005457d4: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005457d8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005457dc: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 0x76b2);                             // 0x005457e0: lb $a1, 0x76b2($a0)
    if (a1 == v1) goto label_0x545854;                          // 0x005457e4: beq $a1, $v1, 0x545854
    s0 = a0;                                                    // 0x005457e8: move $s0, $a0
    v1 = 2;                                                     // 0x005457ec: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x545844;                          // 0x005457f0: beq $a1, $v1, 0x545844
    v1 = 1;                                                     // 0x005457f4: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x545818;                          // 0x005457f8: beq $a1, $v1, 0x545818
    /* nop */                                                   // 0x005457fc: nop 
    if (a1 == 0) goto label_0x545810;                           // 0x00545800: beqz $a1, 0x545810
    v1 = a1 + 1;                                                // 0x00545804: addiu $v1, $a1, 1
    goto label_0x5458c8;                                        // 0x00545808: b 0x5458c8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054580c: ld $ra, 0x10($sp)
label_0x545810:
    goto label_0x5458c4;                                        // 0x00545810: b 0x5458c4
    *(uint8_t*)((s0) + 0x76b2) = v1;                            // 0x00545814: sb $v1, 0x76b2($s0)
label_0x545818:
    v0 = a1 + 1;                                                // 0x00545818: addiu $v0, $a1, 1
    func_0054de20();  // 54de20                                 // 0x0054581c: jal 0x54de20
    *(uint8_t*)((s0) + 0x76b2) = v0;                            // 0x00545820: sb $v0, 0x76b2($s0)
    at = 0x31 << 16;                                            // 0x00545824: lui $at, 0x31
    a1 = 0x54 << 16;                                            // 0x00545828: lui $a1, 0x54
    v0 = g_00313814;  // Global at 0x00313814                   // 0x0054582c: lw $v0, 0x3814($at)
    a1 = 0x00545b30;  // a1 + 0x5b30                            // 0x00545830: addiu $a1, $a1, 0x5b30
    func_005c87c0();  // 5c87c0                                 // 0x00545834: jal 0x5c87c0
    a0 = v0 + 0x2100;                                           // 0x00545838: addiu $a0, $v0, 0x2100
    goto label_0x5458c4;                                        // 0x0054583c: b 0x5458c4
    /* nop */                                                   // 0x00545840: nop 
label_0x545844:
    func_0054de40();  // 54de40                                 // 0x00545844: jal 0x54de40
    /* nop */                                                   // 0x00545848: nop 
    goto label_0x5458c4;                                        // 0x0054584c: b 0x5458c4
    /* nop */                                                   // 0x00545850: nop 
label_0x545854:
    func_00545a10();  // 545a10                                 // 0x00545854: jal 0x545a10
    /* nop */                                                   // 0x00545858: nop 
    at = 0x63 << 16;                                            // 0x0054585c: lui $at, 0x63
    v1 = g_0062d878;  // Global at 0x0062d878                   // 0x00545860: lbu $v1, -0x2788($at)
    if (v1 == 0) goto label_0x5458b8;                           // 0x00545864: beqz $v1, 0x5458b8
    /* nop */                                                   // 0x00545868: nop 
    v0 = v1 & 0xff;                                             // 0x0054586c: andi $v0, $v1, 0xff
    func_00552470();  // 552470                                 // 0x00545870: jal 0x552470
    a0 = v0 + -1;                                               // 0x00545874: addiu $a0, $v0, -1
    if (v0 == 0) goto label_0x5458a8;                           // 0x00545878: beqz $v0, 0x5458a8
    a0 = 0x4c;                                                  // 0x0054587c: addiu $a0, $zero, 0x4c
    func_00550570();  // 550570                                 // 0x00545880: jal 0x550570
    /* nop */                                                   // 0x00545884: nop 
    func_00554fa0();  // 554fa0                                 // 0x00545888: jal 0x554fa0
    /* nop */                                                   // 0x0054588c: nop 
    v1 = *(int8_t*)((s0) + 0x76b1);                             // 0x00545890: lb $v1, 0x76b1($s0)
    v1 = v1 + 1;                                                // 0x00545894: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0x76b1) = v1;                            // 0x00545898: sb $v1, 0x76b1($s0)
    *(uint8_t*)((s0) + 0x76b2) = 0;                             // 0x0054589c: sb $zero, 0x76b2($s0)
    goto label_0x5458c4;                                        // 0x005458a0: b 0x5458c4
    *(uint16_t*)((s0) + 0x76b4) = 0;                            // 0x005458a4: sh $zero, 0x76b4($s0)
label_0x5458a8:
    *(uint8_t*)((s0) + 0x76b0) = 0;                             // 0x005458a8: sb $zero, 0x76b0($s0)
    *(uint8_t*)((s0) + 0x76b1) = 0;                             // 0x005458ac: sb $zero, 0x76b1($s0)
    goto label_0x5458c4;                                        // 0x005458b0: b 0x5458c4
    *(uint8_t*)((s0) + 0x76b2) = 0;                             // 0x005458b4: sb $zero, 0x76b2($s0)
label_0x5458b8:
    *(uint8_t*)((s0) + 0x76b0) = 0;                             // 0x005458b8: sb $zero, 0x76b0($s0)
    *(uint8_t*)((s0) + 0x76b1) = 0;                             // 0x005458bc: sb $zero, 0x76b1($s0)
    *(uint8_t*)((s0) + 0x76b2) = 0;                             // 0x005458c0: sb $zero, 0x76b2($s0)
label_0x5458c4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005458c4: ld $ra, 0x10($sp)
label_0x5458c8:
    s0 = *(vec128_t*)(sp);                                      // 0x005458c8: lq $s0, 0($sp)
    return;                                                     // 0x005458cc: jr $ra
    sp = sp + 0x20;                                             // 0x005458d0: addiu $sp, $sp, 0x20
}