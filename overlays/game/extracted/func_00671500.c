void func_00671500() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00671500: addiu $sp, $sp, -0x30
    a1 = 0;                                                     // 0x00671504: move $a1, $zero
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00671508: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0067150c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00671510: sq $s0, 0($sp)
    s1 = *(int32_t*)(a0);                                       // 0x00671514: lw $s1, 0($a0)
    s0 = *(uint16_t*)((a0) + 4);                                // 0x00671518: lhu $s0, 4($a0)
    func_005509b0();  // 5509b0                                 // 0x0067151c: jal 0x5509b0
    a0 = s1 & 0xff;                                             // 0x00671520: andi $a0, $s1, 0xff
    if (v0 != 0) goto label_0x671534;                           // 0x00671524: bnez $v0, 0x671534
    /* nop */                                                   // 0x00671528: nop 
    goto label_0x671570;                                        // 0x0067152c: b 0x671570
    v0 = 0;                                                     // 0x00671530: move $v0, $zero
label_0x671534:
    a0 = *(uint8_t*)((v0) + 0x30);                              // 0x00671534: lbu $a0, 0x30($v0)
    if (a0 != 0) goto label_0x671548;                           // 0x00671538: bnez $a0, 0x671548
    v1 = 2;                                                     // 0x0067153c: addiu $v1, $zero, 2
    goto label_0x67156c;                                        // 0x00671540: b 0x67156c
    *(uint16_t*)((v0) + 0x66) = s0;                             // 0x00671544: sh $s0, 0x66($v0)
label_0x671548:
    if (a0 != v1) goto label_0x67156c;                          // 0x00671548: bne $a0, $v1, 0x67156c
    /* nop */                                                   // 0x0067154c: nop 
    *(uint16_t*)((v0) + 0x66) = s0;                             // 0x00671550: sh $s0, 0x66($v0)
    a0 = s1 & 0xff;                                             // 0x00671554: andi $a0, $s1, 0xff
    s0 = (int64_t)s0 << 0x30;                                   // 0x00671558: dsll32 $s0, $s0, 0x10
    a1 = 1;                                                     // 0x0067155c: addiu $a1, $zero, 1
    func_005509b0();  // 5509b0                                 // 0x00671560: jal 0x5509b0
    s0 = (int64_t)s0 >> 0x30;                                   // 0x00671564: dsra32 $s0, $s0, 0x10
    *(uint16_t*)((v0) + 0x66) = s0;                             // 0x00671568: sh $s0, 0x66($v0)
label_0x67156c:
    v0 = 0;                                                     // 0x0067156c: move $v0, $zero
label_0x671570:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00671570: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00671574: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00671578: lq $s0, 0($sp)
    return;                                                     // 0x0067157c: jr $ra
    sp = sp + 0x30;                                             // 0x00671580: addiu $sp, $sp, 0x30
}