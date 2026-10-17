void func_006a44c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a44c0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a44c4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a44c8: sq $s0, 0($sp)
    v0 = *(int8_t*)((a0) + 0xfeb);                              // 0x006a44cc: lb $v0, 0xfeb($a0)
    at = ((unsigned)v0 < (unsigned)8) ? 1 : 0;                  // 0x006a44d0: sltiu $at, $v0, 8
    if (at == 0) goto label_0x6a4570;                           // 0x006a44d4: beqz $at, 0x6a4570
    s0 = a0;                                                    // 0x006a44d8: move $s0, $a0
    v1 = 0x75 << 16;                                            // 0x006a44dc: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x006a44e0: sll $v0, $v0, 2
    v1 = 0x00753d00;  // v1 + 0x3d00                            // 0x006a44e4: addiu $v1, $v1, 0x3d00
    v0 = v0 + v1;                                               // 0x006a44e8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006a44ec: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006a44f0: jr $v0
    /* nop */                                                   // 0x006a44f4: nop 
    func_006a45b0();  // 6a45b0                                 // 0x006a44f8: jal 0x6a45b0
    /* nop */                                                   // 0x006a44fc: nop 
    goto label_0x6a4574;                                        // 0x006a4500: b 0x6a4574
    a0 = s0;                                                    // 0x006a4504: move $a0, $s0
    func_006a4630();  // 6a4630                                 // 0x006a4508: jal 0x6a4630
    /* nop */                                                   // 0x006a450c: nop 
    goto label_0x6a4570;                                        // 0x006a4510: b 0x6a4570
    /* nop */                                                   // 0x006a4514: nop 
    func_006a46a0();  // 6a46a0                                 // 0x006a4518: jal 0x6a46a0
    /* nop */                                                   // 0x006a451c: nop 
    goto label_0x6a4570;                                        // 0x006a4520: b 0x6a4570
    /* nop */                                                   // 0x006a4524: nop 
    func_006a4670();  // 6a4670                                 // 0x006a4528: jal 0x6a4670
    /* nop */                                                   // 0x006a452c: nop 
    goto label_0x6a4570;                                        // 0x006a4530: b 0x6a4570
    /* nop */                                                   // 0x006a4534: nop 
    func_006a4650();  // 6a4650                                 // 0x006a4538: jal 0x6a4650
    /* nop */                                                   // 0x006a453c: nop 
    goto label_0x6a4570;                                        // 0x006a4540: b 0x6a4570
    /* nop */                                                   // 0x006a4544: nop 
    func_006a4660();  // 6a4660                                 // 0x006a4548: jal 0x6a4660
    /* nop */                                                   // 0x006a454c: nop 
    goto label_0x6a4570;                                        // 0x006a4550: b 0x6a4570
    /* nop */                                                   // 0x006a4554: nop 
    func_006a4680();  // 6a4680                                 // 0x006a4558: jal 0x6a4680
    /* nop */                                                   // 0x006a455c: nop 
    goto label_0x6a4570;                                        // 0x006a4560: b 0x6a4570
    /* nop */                                                   // 0x006a4564: nop 
    func_006a4690();  // 6a4690                                 // 0x006a4568: jal 0x6a4690
    /* nop */                                                   // 0x006a456c: nop 
label_0x6a4570:
    a0 = s0;                                                    // 0x006a4570: move $a0, $s0
label_0x6a4574:
    func_00640760();  // 640760                                 // 0x006a4574: jal 0x640760
    /* nop */                                                   // 0x006a4578: nop 
    func_00601010();  // 601010                                 // 0x006a457c: jal 0x601010
    a0 = s0;                                                    // 0x006a4580: move $a0, $s0
    func_00594500();  // 594500                                 // 0x006a4584: jal 0x594500
    a0 = s0;                                                    // 0x006a4588: move $a0, $s0
    func_00601040();  // 601040                                 // 0x006a458c: jal 0x601040
    a0 = s0;                                                    // 0x006a4590: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a4594: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006a4598: lq $s0, 0($sp)
    return;                                                     // 0x006a459c: jr $ra
    sp = sp + 0x20;                                             // 0x006a45a0: addiu $sp, $sp, 0x20
}