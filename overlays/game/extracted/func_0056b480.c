void func_0056b480() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0056b480: mtc1 $a0, $f0
    sp = sp + -0x30;                                            // 0x0056b484: addiu $sp, $sp, -0x30
    FPU_F13 = FPU_F12;                                          // 0x0056b488: mov.s $f13, $f12
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0056b48c: sd $ra, 0x20($sp)
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0056b490: cvt.s.w $f12, $f0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0056b494: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056b498: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x0056b49c: move $s1, $a2
    s0 = a1;                                                    // 0x0056b4a0: move $s0, $a1
    a1 = 1;                                                     // 0x0056b4a4: addiu $a1, $zero, 1
    func_00545580();  // 545580                                 // 0x0056b4a8: jal 0x545580
    a0 = s0;                                                    // 0x0056b4ac: move $a0, $s0
    if (v0 == 0) goto label_0x56b544;                           // 0x0056b4b0: beqz $v0, 0x56b544
    v1 = s1 & 0xffff;                                           // 0x0056b4b4: andi $v1, $s1, 0xffff
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x0056b4b8: sltiu $at, $v1, 6
    if (at == 0) goto label_0x56b544;                           // 0x0056b4bc: beqz $at, 0x56b544
    a0 = 0x75 << 16;                                            // 0x0056b4c0: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x0056b4c4: sll $v1, $v1, 2
    a0 = 0x007515f0;  // a0 + 0x15f0                            // 0x0056b4c8: addiu $a0, $a0, 0x15f0
    v1 = v1 + a0;                                               // 0x0056b4cc: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0056b4d0: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0056b4d4: jr $v1
    /* nop */                                                   // 0x0056b4d8: nop 
label_0x56b4dc:
    a0 = *(int32_t*)((s0) + 0xbbc);                             // 0x0056b4dc: lw $a0, 0xbbc($s0)
    v1 = 0x10 << 16;                                            // 0x0056b4e0: lui $v1, 0x10
    v1 = a0 & v1;                                               // 0x0056b4e4: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x56b544;                           // 0x0056b4e8: beqz $v1, 0x56b544
    a0 = s0;                                                    // 0x0056b4ec: move $a0, $s0
    func_0068ff20();  // 68ff20                                 // 0x0056b4f0: jal 0x68ff20
    a1 = 0;                                                     // 0x0056b4f4: move $a1, $zero
    a0 = *(int32_t*)((s0) + 0xbbc);                             // 0x0056b4f8: lw $a0, 0xbbc($s0)
    v1 = 0xffef << 16;                                          // 0x0056b4fc: lui $v1, 0xffef
    v1 = 0xffefffff;  // v1 | 0xffff                            // 0x0056b500: ori $v1, $v1, 0xffff
    v1 = a0 & v1;                                               // 0x0056b504: and $v1, $a0, $v1
    goto label_0x56b544;                                        // 0x0056b508: b 0x56b544
    *(uint32_t*)((s0) + 0xbbc) = v1;                            // 0x0056b50c: sw $v1, 0xbbc($s0)
label_0x56b510:
    a0 = s0;                                                    // 0x0056b510: move $a0, $s0
    func_0068ff20();  // 68ff20                                 // 0x0056b514: jal 0x68ff20
    a1 = 1;                                                     // 0x0056b518: addiu $a1, $zero, 1
    goto label_0x56b548;                                        // 0x0056b51c: b 0x56b548
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0056b520: ld $ra, 0x20($sp)
label_0x56b524:
    a0 = s0;                                                    // 0x0056b524: move $a0, $s0
    func_0068ff20();  // 68ff20                                 // 0x0056b528: jal 0x68ff20
    a1 = 2;                                                     // 0x0056b52c: addiu $a1, $zero, 2
    goto label_0x56b544;                                        // 0x0056b530: b 0x56b544
    /* nop */                                                   // 0x0056b534: nop 
label_0x56b538:
    a0 = s0;                                                    // 0x0056b538: move $a0, $s0
    func_0068ff20();  // 68ff20                                 // 0x0056b53c: jal 0x68ff20
    a1 = 3;                                                     // 0x0056b540: addiu $a1, $zero, 3
label_0x56b544:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0056b544: ld $ra, 0x20($sp)
label_0x56b548:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0056b548: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056b54c: lq $s0, 0($sp)
    return;                                                     // 0x0056b550: jr $ra
    sp = sp + 0x30;                                             // 0x0056b554: addiu $sp, $sp, 0x30
}