void func_0056a7f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0056a7f0: addiu $sp, $sp, -0x10
    v1 = 0xff;                                                  // 0x0056a7f4: addiu $v1, $zero, 0xff
    *(uint64_t*)(sp) = ra;                                      // 0x0056a7f8: sd $ra, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xce8);                             // 0x0056a7fc: lbu $a1, 0xce8($a0)
    if (a1 == v1) goto label_0x56a818;                          // 0x0056a800: beq $a1, $v1, 0x56a818
    /* nop */                                                   // 0x0056a804: nop 
    if (a1 == 0) goto label_0x56a828;                           // 0x0056a808: beqz $a1, 0x56a828
    /* nop */                                                   // 0x0056a80c: nop 
    goto label_0x56a82c;                                        // 0x0056a810: b 0x56a82c
    v1 = *(uint8_t*)((a0) + 0xce9);                             // 0x0056a814: lbu $v1, 0xce9($a0)
label_0x56a818:
    func_0056a910();  // 56a910                                 // 0x0056a818: jal 0x56a910
    /* nop */                                                   // 0x0056a81c: nop 
    goto label_0x56a8fc;                                        // 0x0056a820: b 0x56a8fc
    ra = *(int64_t*)(sp);                                       // 0x0056a824: ld $ra, 0($sp)
label_0x56a828:
    v1 = *(uint8_t*)((a0) + 0xce9);                             // 0x0056a828: lbu $v1, 0xce9($a0)
label_0x56a82c:
    at = ((unsigned)v1 < (unsigned)0xb) ? 1 : 0;                // 0x0056a82c: sltiu $at, $v1, 0xb
    if (at == 0) goto label_0x56a8f8;                           // 0x0056a830: beqz $at, 0x56a8f8
    a1 = 0x75 << 16;                                            // 0x0056a834: lui $a1, 0x75
    v1 = v1 << 2;                                               // 0x0056a838: sll $v1, $v1, 2
    a1 = 0x00751590;  // a1 + 0x1590                            // 0x0056a83c: addiu $a1, $a1, 0x1590
    v1 = v1 + a1;                                               // 0x0056a840: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x0056a844: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0056a848: jr $v1
    /* nop */                                                   // 0x0056a84c: nop 
label_0x56a850:
    func_0056b640();  // 56b640                                 // 0x0056a850: jal 0x56b640
    /* nop */                                                   // 0x0056a854: nop 
    goto label_0x56a8f8;                                        // 0x0056a858: b 0x56a8f8
    /* nop */                                                   // 0x0056a85c: nop 
label_0x56a860:
    func_00570430();  // 570430                                 // 0x0056a860: jal 0x570430
    /* nop */                                                   // 0x0056a864: nop 
    goto label_0x56a8f8;                                        // 0x0056a868: b 0x56a8f8
    /* nop */                                                   // 0x0056a86c: nop 
label_0x56a870:
    func_005bff20();  // 5bff20                                 // 0x0056a870: jal 0x5bff20
    /* nop */                                                   // 0x0056a874: nop 
    goto label_0x56a8f8;                                        // 0x0056a878: b 0x56a8f8
    /* nop */                                                   // 0x0056a87c: nop 
label_0x56a880:
    func_00590810();  // 590810                                 // 0x0056a880: jal 0x590810
    /* nop */                                                   // 0x0056a884: nop 
    goto label_0x56a8f8;                                        // 0x0056a888: b 0x56a8f8
    /* nop */                                                   // 0x0056a88c: nop 
label_0x56a890:
    func_00590ea0();  // 590ea0                                 // 0x0056a890: jal 0x590ea0
    /* nop */                                                   // 0x0056a894: nop 
    goto label_0x56a8f8;                                        // 0x0056a898: b 0x56a8f8
    /* nop */                                                   // 0x0056a89c: nop 
label_0x56a8a0:
    func_00591330();  // 591330                                 // 0x0056a8a0: jal 0x591330
    /* nop */                                                   // 0x0056a8a4: nop 
    goto label_0x56a8f8;                                        // 0x0056a8a8: b 0x56a8f8
    /* nop */                                                   // 0x0056a8ac: nop 
label_0x56a8b0:
    func_00591670();  // 591670                                 // 0x0056a8b0: jal 0x591670
    /* nop */                                                   // 0x0056a8b4: nop 
    goto label_0x56a8f8;                                        // 0x0056a8b8: b 0x56a8f8
    /* nop */                                                   // 0x0056a8bc: nop 
label_0x56a8c0:
    func_005c04e0();  // 5c04e0                                 // 0x0056a8c0: jal 0x5c04e0
    /* nop */                                                   // 0x0056a8c4: nop 
    goto label_0x56a8f8;                                        // 0x0056a8c8: b 0x56a8f8
    /* nop */                                                   // 0x0056a8cc: nop 
label_0x56a8d0:
    func_00591e70();  // 591e70                                 // 0x0056a8d0: jal 0x591e70
    /* nop */                                                   // 0x0056a8d4: nop 
    goto label_0x56a8f8;                                        // 0x0056a8d8: b 0x56a8f8
    /* nop */                                                   // 0x0056a8dc: nop 
label_0x56a8e0:
    func_00592410();  // 592410                                 // 0x0056a8e0: jal 0x592410
    /* nop */                                                   // 0x0056a8e4: nop 
    goto label_0x56a8f8;                                        // 0x0056a8e8: b 0x56a8f8
    /* nop */                                                   // 0x0056a8ec: nop 
label_0x56a8f0:
    func_005789c0();  // 5789c0                                 // 0x0056a8f0: jal 0x5789c0
    /* nop */                                                   // 0x0056a8f4: nop 
label_0x56a8f8:
    ra = *(int64_t*)(sp);                                       // 0x0056a8f8: ld $ra, 0($sp)
label_0x56a8fc:
    return;                                                     // 0x0056a8fc: jr $ra
    sp = sp + 0x10;                                             // 0x0056a900: addiu $sp, $sp, 0x10
}