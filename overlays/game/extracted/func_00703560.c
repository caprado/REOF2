void func_00703560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00703560: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00703564: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00703568: sq $s0, 0($sp)
    v0 = *(int8_t*)((a0) + 0xfeb);                              // 0x0070356c: lb $v0, 0xfeb($a0)
    at = ((unsigned)v0 < (unsigned)8) ? 1 : 0;                  // 0x00703570: sltiu $at, $v0, 8
    if (at == 0) goto label_0x703610;                           // 0x00703574: beqz $at, 0x703610
    s0 = a0;                                                    // 0x00703578: move $s0, $a0
    v1 = 0x75 << 16;                                            // 0x0070357c: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x00703580: sll $v0, $v0, 2
    v1 = 0x007556f0;  // v1 + 0x56f0                            // 0x00703584: addiu $v1, $v1, 0x56f0
    v0 = v0 + v1;                                               // 0x00703588: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0070358c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00703590: jr $v0
    /* nop */                                                   // 0x00703594: nop 
    func_00703650();  // 703650                                 // 0x00703598: jal 0x703650
    /* nop */                                                   // 0x0070359c: nop 
    goto label_0x703614;                                        // 0x007035a0: b 0x703614
    a0 = s0;                                                    // 0x007035a4: move $a0, $s0
    func_007036d0();  // 7036d0                                 // 0x007035a8: jal 0x7036d0
    /* nop */                                                   // 0x007035ac: nop 
    goto label_0x703610;                                        // 0x007035b0: b 0x703610
    /* nop */                                                   // 0x007035b4: nop 
    func_00703740();  // 703740                                 // 0x007035b8: jal 0x703740
    /* nop */                                                   // 0x007035bc: nop 
    goto label_0x703610;                                        // 0x007035c0: b 0x703610
    /* nop */                                                   // 0x007035c4: nop 
    func_00703710();  // 703710                                 // 0x007035c8: jal 0x703710
    /* nop */                                                   // 0x007035cc: nop 
    goto label_0x703610;                                        // 0x007035d0: b 0x703610
    /* nop */                                                   // 0x007035d4: nop 
    func_007036f0();  // 7036f0                                 // 0x007035d8: jal 0x7036f0
    /* nop */                                                   // 0x007035dc: nop 
    goto label_0x703610;                                        // 0x007035e0: b 0x703610
    /* nop */                                                   // 0x007035e4: nop 
    func_00703700();  // 703700                                 // 0x007035e8: jal 0x703700
    /* nop */                                                   // 0x007035ec: nop 
    goto label_0x703610;                                        // 0x007035f0: b 0x703610
    /* nop */                                                   // 0x007035f4: nop 
    func_00703720();  // 703720                                 // 0x007035f8: jal 0x703720
    /* nop */                                                   // 0x007035fc: nop 
    goto label_0x703610;                                        // 0x00703600: b 0x703610
    /* nop */                                                   // 0x00703604: nop 
    func_00703730();  // 703730                                 // 0x00703608: jal 0x703730
    /* nop */                                                   // 0x0070360c: nop 
label_0x703610:
    a0 = s0;                                                    // 0x00703610: move $a0, $s0
label_0x703614:
    func_00640760();  // 640760                                 // 0x00703614: jal 0x640760
    /* nop */                                                   // 0x00703618: nop 
    func_00601010();  // 601010                                 // 0x0070361c: jal 0x601010
    a0 = s0;                                                    // 0x00703620: move $a0, $s0
    func_00594500();  // 594500                                 // 0x00703624: jal 0x594500
    a0 = s0;                                                    // 0x00703628: move $a0, $s0
    func_00601040();  // 601040                                 // 0x0070362c: jal 0x601040
    a0 = s0;                                                    // 0x00703630: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00703634: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00703638: lq $s0, 0($sp)
    return;                                                     // 0x0070363c: jr $ra
    sp = sp + 0x20;                                             // 0x00703640: addiu $sp, $sp, 0x20
}