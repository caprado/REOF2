void func_00667800() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00667800: addiu $sp, $sp, -0x20
    a1 = 0xfa;                                                  // 0x00667804: addiu $a1, $zero, 0xfa
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00667808: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0066780c: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0x115);                             // 0x00667810: lbu $v0, 0x115($a0)
    s0 = a0;                                                    // 0x00667814: move $s0, $a0
    v0 = v0 | 1;                                                // 0x00667818: ori $v0, $v0, 1
    func_00612150();  // 612150                                 // 0x0066781c: jal 0x612150
    *(uint8_t*)((a0) + 0x115) = v0;                             // 0x00667820: sb $v0, 0x115($a0)
    if (v0 == 0) goto label_0x667848;                           // 0x00667824: beqz $v0, 0x667848
    /* nop */                                                   // 0x00667828: nop 
    *(uint8_t*)((s0) + 0xd3b) = 0;                              // 0x0066782c: sb $zero, 0xd3b($s0)
    v0 = 6;                                                     // 0x00667830: addiu $v0, $zero, 6
    *(uint8_t*)((s0) + 0xd3c) = v0;                             // 0x00667834: sb $v0, 0xd3c($s0)
    func_0066aed0();  // 66aed0                                 // 0x00667838: jal 0x66aed0
    a0 = s0;                                                    // 0x0066783c: move $a0, $s0
    goto label_0x66786c;                                        // 0x00667840: b 0x66786c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00667844: ld $ra, 0x10($sp)
label_0x667848:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00667848: lbu $v1, 9($s0)
    v0 = 0x72 << 16;                                            // 0x0066784c: lui $v0, 0x72
    v0 = 0x00721260;  // v0 + 0x1260                            // 0x00667850: addiu $v0, $v0, 0x1260
    v1 = v1 << 2;                                               // 0x00667854: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00667858: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0066785c: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x00667860: jalr $v0
    a0 = s0;                                                    // 0x00667864: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00667868: ld $ra, 0x10($sp)
label_0x66786c:
    s0 = *(vec128_t*)(sp);                                      // 0x0066786c: lq $s0, 0($sp)
    return;                                                     // 0x00667870: jr $ra
    sp = sp + 0x20;                                             // 0x00667874: addiu $sp, $sp, 0x20
}