void func_006b43b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b43b0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b43b4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006b43b8: sq $s0, 0($sp)
    v0 = *(int8_t*)((a0) + 0xfeb);                              // 0x006b43bc: lb $v0, 0xfeb($a0)
    at = ((unsigned)v0 < (unsigned)8) ? 1 : 0;                  // 0x006b43c0: sltiu $at, $v0, 8
    if (at == 0) goto label_0x6b4460;                           // 0x006b43c4: beqz $at, 0x6b4460
    s0 = a0;                                                    // 0x006b43c8: move $s0, $a0
    v1 = 0x75 << 16;                                            // 0x006b43cc: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x006b43d0: sll $v0, $v0, 2
    v1 = 0x00753e40;  // v1 + 0x3e40                            // 0x006b43d4: addiu $v1, $v1, 0x3e40
    v0 = v0 + v1;                                               // 0x006b43d8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006b43dc: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006b43e0: jr $v0
    /* nop */                                                   // 0x006b43e4: nop 
label_0x6b43e8:
    func_006b44a0();  // 6b44a0                                 // 0x006b43e8: jal 0x6b44a0
    /* nop */                                                   // 0x006b43ec: nop 
    goto label_0x6b4464;                                        // 0x006b43f0: b 0x6b4464
    a0 = s0;                                                    // 0x006b43f4: move $a0, $s0
label_0x6b43f8:
    func_006b4540();  // 6b4540                                 // 0x006b43f8: jal 0x6b4540
    /* nop */                                                   // 0x006b43fc: nop 
    goto label_0x6b4460;                                        // 0x006b4400: b 0x6b4460
    /* nop */                                                   // 0x006b4404: nop 
label_0x6b4408:
    func_006b45b0();  // 6b45b0                                 // 0x006b4408: jal 0x6b45b0
    /* nop */                                                   // 0x006b440c: nop 
    goto label_0x6b4460;                                        // 0x006b4410: b 0x6b4460
    /* nop */                                                   // 0x006b4414: nop 
label_0x6b4418:
    func_006b4580();  // 6b4580                                 // 0x006b4418: jal 0x6b4580
    /* nop */                                                   // 0x006b441c: nop 
    goto label_0x6b4460;                                        // 0x006b4420: b 0x6b4460
    /* nop */                                                   // 0x006b4424: nop 
label_0x6b4428:
    func_006b4560();  // 6b4560                                 // 0x006b4428: jal 0x6b4560
    /* nop */                                                   // 0x006b442c: nop 
    goto label_0x6b4460;                                        // 0x006b4430: b 0x6b4460
    /* nop */                                                   // 0x006b4434: nop 
label_0x6b4438:
    func_006b4570();  // 6b4570                                 // 0x006b4438: jal 0x6b4570
    /* nop */                                                   // 0x006b443c: nop 
    goto label_0x6b4460;                                        // 0x006b4440: b 0x6b4460
    /* nop */                                                   // 0x006b4444: nop 
label_0x6b4448:
    func_006b4590();  // 6b4590                                 // 0x006b4448: jal 0x6b4590
    /* nop */                                                   // 0x006b444c: nop 
    goto label_0x6b4460;                                        // 0x006b4450: b 0x6b4460
    /* nop */                                                   // 0x006b4454: nop 
label_0x6b4458:
    func_006b45a0();  // 6b45a0                                 // 0x006b4458: jal 0x6b45a0
    /* nop */                                                   // 0x006b445c: nop 
label_0x6b4460:
    a0 = s0;                                                    // 0x006b4460: move $a0, $s0
label_0x6b4464:
    func_00640760();  // 640760                                 // 0x006b4464: jal 0x640760
    /* nop */                                                   // 0x006b4468: nop 
    func_00601010();  // 601010                                 // 0x006b446c: jal 0x601010
    a0 = s0;                                                    // 0x006b4470: move $a0, $s0
    func_00594500();  // 594500                                 // 0x006b4474: jal 0x594500
    a0 = s0;                                                    // 0x006b4478: move $a0, $s0
    func_00601040();  // 601040                                 // 0x006b447c: jal 0x601040
    a0 = s0;                                                    // 0x006b4480: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b4484: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b4488: lq $s0, 0($sp)
    return;                                                     // 0x006b448c: jr $ra
    sp = sp + 0x20;                                             // 0x006b4490: addiu $sp, $sp, 0x20
}