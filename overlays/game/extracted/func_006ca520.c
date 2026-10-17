void func_006ca520() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ca520: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ca524: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ca528: sq $s0, 0($sp)
    v0 = *(int8_t*)((a0) + 0xfeb);                              // 0x006ca52c: lb $v0, 0xfeb($a0)
    at = ((unsigned)v0 < (unsigned)8) ? 1 : 0;                  // 0x006ca530: sltiu $at, $v0, 8
    if (at == 0) goto label_0x6ca5d0;                           // 0x006ca534: beqz $at, 0x6ca5d0
    s0 = a0;                                                    // 0x006ca538: move $s0, $a0
    v1 = 0x75 << 16;                                            // 0x006ca53c: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x006ca540: sll $v0, $v0, 2
    v1 = 0x00755310;  // v1 + 0x5310                            // 0x006ca544: addiu $v1, $v1, 0x5310
    v0 = v0 + v1;                                               // 0x006ca548: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006ca54c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006ca550: jr $v0
    /* nop */                                                   // 0x006ca554: nop 
    func_006ca610();  // 6ca610                                 // 0x006ca558: jal 0x6ca610
    /* nop */                                                   // 0x006ca55c: nop 
    goto label_0x6ca5d4;                                        // 0x006ca560: b 0x6ca5d4
    a0 = s0;                                                    // 0x006ca564: move $a0, $s0
    func_006ca670();  // 6ca670                                 // 0x006ca568: jal 0x6ca670
    /* nop */                                                   // 0x006ca56c: nop 
    goto label_0x6ca5d0;                                        // 0x006ca570: b 0x6ca5d0
    /* nop */                                                   // 0x006ca574: nop 
    func_006ca6e0();  // 6ca6e0                                 // 0x006ca578: jal 0x6ca6e0
    /* nop */                                                   // 0x006ca57c: nop 
    goto label_0x6ca5d0;                                        // 0x006ca580: b 0x6ca5d0
    /* nop */                                                   // 0x006ca584: nop 
    func_006ca6b0();  // 6ca6b0                                 // 0x006ca588: jal 0x6ca6b0
    /* nop */                                                   // 0x006ca58c: nop 
    goto label_0x6ca5d0;                                        // 0x006ca590: b 0x6ca5d0
    /* nop */                                                   // 0x006ca594: nop 
    func_006ca690();  // 6ca690                                 // 0x006ca598: jal 0x6ca690
    /* nop */                                                   // 0x006ca59c: nop 
    goto label_0x6ca5d0;                                        // 0x006ca5a0: b 0x6ca5d0
    /* nop */                                                   // 0x006ca5a4: nop 
    func_006ca6a0();  // 6ca6a0                                 // 0x006ca5a8: jal 0x6ca6a0
    /* nop */                                                   // 0x006ca5ac: nop 
    goto label_0x6ca5d0;                                        // 0x006ca5b0: b 0x6ca5d0
    /* nop */                                                   // 0x006ca5b4: nop 
    func_006ca6c0();  // 6ca6c0                                 // 0x006ca5b8: jal 0x6ca6c0
    /* nop */                                                   // 0x006ca5bc: nop 
    goto label_0x6ca5d0;                                        // 0x006ca5c0: b 0x6ca5d0
    /* nop */                                                   // 0x006ca5c4: nop 
    func_006ca6d0();  // 6ca6d0                                 // 0x006ca5c8: jal 0x6ca6d0
    /* nop */                                                   // 0x006ca5cc: nop 
label_0x6ca5d0:
    a0 = s0;                                                    // 0x006ca5d0: move $a0, $s0
label_0x6ca5d4:
    func_00640760();  // 640760                                 // 0x006ca5d4: jal 0x640760
    /* nop */                                                   // 0x006ca5d8: nop 
    func_00601010();  // 601010                                 // 0x006ca5dc: jal 0x601010
    a0 = s0;                                                    // 0x006ca5e0: move $a0, $s0
    func_00594500();  // 594500                                 // 0x006ca5e4: jal 0x594500
    a0 = s0;                                                    // 0x006ca5e8: move $a0, $s0
    func_00601040();  // 601040                                 // 0x006ca5ec: jal 0x601040
    a0 = s0;                                                    // 0x006ca5f0: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ca5f4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ca5f8: lq $s0, 0($sp)
    return;                                                     // 0x006ca5fc: jr $ra
    sp = sp + 0x20;                                             // 0x006ca600: addiu $sp, $sp, 0x20
}