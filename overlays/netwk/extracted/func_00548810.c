void func_00548810() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00548810: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00548814: sd $ra, 0($sp)
    *(uint8_t*)((a0) + 0x42c) = 0;                              // 0x00548818: sb $zero, 0x42c($a0)
    v1 = *(int8_t*)((a0) + 0x42d);                              // 0x0054881c: lb $v1, 0x42d($a0)
    at = ((unsigned)v1 < (unsigned)0xd) ? 1 : 0;                // 0x00548820: sltiu $at, $v1, 0xd
    if (at == 0) goto label_0x5488f0;                           // 0x00548824: beqz $at, 0x5488f0
    a1 = 0x5f << 16;                                            // 0x00548828: lui $a1, 0x5f
    v1 = v1 << 2;                                               // 0x0054882c: sll $v1, $v1, 2
    a1 = 0x005ec200;  // a1 + -0x3e00                           // 0x00548830: addiu $a1, $a1, -0x3e00
    v1 = v1 + a1;                                               // 0x00548834: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x00548838: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0054883c: jr $v1
    /* nop */                                                   // 0x00548840: nop 
label_0x548844:
    func_005b1a30();  // 5b1a30                                 // 0x00548844: jal 0x5b1a30
    /* nop */                                                   // 0x00548848: nop 
    func_00549240();  // 549240                                 // 0x0054884c: jal 0x549240
    /* nop */                                                   // 0x00548850: nop 
    goto label_0x5488f4;                                        // 0x00548854: b 0x5488f4
    ra = *(int64_t*)(sp);                                       // 0x00548858: ld $ra, 0($sp)
label_0x54885c:
    func_005c79f0();  // 5c79f0                                 // 0x0054885c: jal 0x5c79f0
    /* nop */                                                   // 0x00548860: nop 
    goto label_0x5488f0;                                        // 0x00548864: b 0x5488f0
    /* nop */                                                   // 0x00548868: nop 
label_0x54886c:
    func_005cb8b0();  // 5cb8b0                                 // 0x0054886c: jal 0x5cb8b0
    /* nop */                                                   // 0x00548870: nop 
    goto label_0x5488f0;                                        // 0x00548874: b 0x5488f0
    /* nop */                                                   // 0x00548878: nop 
label_0x54887c:
    func_005ccf30();  // 5ccf30                                 // 0x0054887c: jal 0x5ccf30
    /* nop */                                                   // 0x00548880: nop 
    goto label_0x5488f0;                                        // 0x00548884: b 0x5488f0
    /* nop */                                                   // 0x00548888: nop 
label_0x54888c:
    v0 = 1;                                                     // 0x0054888c: addiu $v0, $zero, 1
    func_00548da0();  // 548da0                                 // 0x00548890: jal 0x548da0
    *(uint8_t*)((a0) + 0x42c) = v0;                             // 0x00548894: sb $v0, 0x42c($a0)
    goto label_0x5488f0;                                        // 0x00548898: b 0x5488f0
    /* nop */                                                   // 0x0054889c: nop 
label_0x5488a0:
    v0 = 1;                                                     // 0x005488a0: addiu $v0, $zero, 1
    func_00549020();  // 549020                                 // 0x005488a4: jal 0x549020
    *(uint8_t*)((a0) + 0x42c) = v0;                             // 0x005488a8: sb $v0, 0x42c($a0)
    goto label_0x5488f0;                                        // 0x005488ac: b 0x5488f0
    /* nop */                                                   // 0x005488b0: nop 
label_0x5488b4:
    func_005b1a70();  // 5b1a70                                 // 0x005488b4: jal 0x5b1a70
    /* nop */                                                   // 0x005488b8: nop 
    goto label_0x5488f0;                                        // 0x005488bc: b 0x5488f0
    /* nop */                                                   // 0x005488c0: nop 
label_0x5488c4:
    func_005b1a50();  // 5b1a50                                 // 0x005488c4: jal 0x5b1a50
    /* nop */                                                   // 0x005488c8: nop 
    goto label_0x5488f0;                                        // 0x005488cc: b 0x5488f0
    /* nop */                                                   // 0x005488d0: nop 
label_0x5488d4:
    func_005a4c80();  // 5a4c80                                 // 0x005488d4: jal 0x5a4c80
    a0 = 2;                                                     // 0x005488d8: addiu $a0, $zero, 2
    goto label_0x5488f0;                                        // 0x005488dc: b 0x5488f0
    /* nop */                                                   // 0x005488e0: nop 
label_0x5488e4:
    v0 = 1;                                                     // 0x005488e4: addiu $v0, $zero, 1
    func_00548ec0();  // 548ec0                                 // 0x005488e8: jal 0x548ec0
    *(uint8_t*)((a0) + 0x42c) = v0;                             // 0x005488ec: sb $v0, 0x42c($a0)
label_0x5488f0:
    ra = *(int64_t*)(sp);                                       // 0x005488f0: ld $ra, 0($sp)
label_0x5488f4:
    return;                                                     // 0x005488f4: jr $ra
    sp = sp + 0x10;                                             // 0x005488f8: addiu $sp, $sp, 0x10
}