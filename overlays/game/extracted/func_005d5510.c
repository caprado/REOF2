void func_005d5510() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d5510: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005d5514: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d5518: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d551c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005d5520: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5d5558;                          // 0x005d5524: beq $a1, $v1, 0x5d5558
    s0 = a0;                                                    // 0x005d5528: move $s0, $a0
    if (a1 == 0) goto label_0x5d553c;                           // 0x005d552c: beqz $a1, 0x5d553c
    /* nop */                                                   // 0x005d5530: nop 
    goto label_0x5d5584;                                        // 0x005d5534: b 0x5d5584
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d5538: ld $ra, 0x10($sp)
label_0x5d553c:
    v0 = a1 + 1;                                                // 0x005d553c: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d5540: mtc1 $zero, $f12
    a1 = 2;                                                     // 0x005d5544: addiu $a1, $zero, 2
    func_005d9db0();  // 5d9db0                                 // 0x005d5548: jal 0x5d9db0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d554c: sb $v0, 0xa($s0)
    goto label_0x5d5580;                                        // 0x005d5550: b 0x5d5580
    /* nop */                                                   // 0x005d5554: nop 
label_0x5d5558:
    v0 = 0x3f80 << 16;                                          // 0x005d5558: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005d555c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005d5560: jal 0x55eb00
    /* nop */                                                   // 0x005d5564: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005d5568: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005d556c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5d5580;                           // 0x005d5570: blez $v1, 0x5d5580
    a0 = s0;                                                    // 0x005d5574: move $a0, $s0
    func_005d8cf0();  // 5d8cf0                                 // 0x005d5578: jal 0x5d8cf0
    /* nop */                                                   // 0x005d557c: nop 
label_0x5d5580:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d5580: ld $ra, 0x10($sp)
label_0x5d5584:
    s0 = *(vec128_t*)(sp);                                      // 0x005d5584: lq $s0, 0($sp)
    return;                                                     // 0x005d5588: jr $ra
    sp = sp + 0x20;                                             // 0x005d558c: addiu $sp, $sp, 0x20
}