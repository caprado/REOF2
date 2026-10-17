void func_006ec8b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ec8b8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006ec8bc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ec8c0: sd $ra, 0x10($sp)
    func_006d2408();  // 6d2408                                 // 0x006ec8c4: jal 0x6d2408
    s0 = 0x75 << 16;                                            // 0x006ec8c8: lui $s0, 0x75
    func_006d4580();  // 6d4580                                 // 0x006ec8cc: jal 0x6d4580
    a0 = v0;                                                    // 0x006ec8d0: move $a0, $v0
    func_006d2290();  // 6d2290                                 // 0x006ec8d4: jal 0x6d2290
    s0 = 0x0074e050;  // s0 + -0x1fb0                           // 0x006ec8d8: addiu $s0, $s0, -0x1fb0
    func_006d4580();  // 6d4580                                 // 0x006ec8dc: jal 0x6d4580
    a0 = v0;                                                    // 0x006ec8e0: move $a0, $v0
    func_006d2660();  // 6d2660                                 // 0x006ec8e4: jal 0x6d2660
    /* nop */                                                   // 0x006ec8e8: nop 
    func_006d4580();  // 6d4580                                 // 0x006ec8ec: jal 0x6d4580
    a0 = v0;                                                    // 0x006ec8f0: move $a0, $v0
    func_006d2478();  // 6d2478                                 // 0x006ec8f4: jal 0x6d2478
    /* nop */                                                   // 0x006ec8f8: nop 
    func_006d4580();  // 6d4580                                 // 0x006ec8fc: jal 0x6d4580
    a0 = v0;                                                    // 0x006ec900: move $a0, $v0
    func_006d6020();  // 6d6020                                 // 0x006ec904: jal 0x6d6020
    /* nop */                                                   // 0x006ec908: nop 
    func_006d45e8();  // 6d45e8                                 // 0x006ec90c: jal 0x6d45e8
    a0 = v0;                                                    // 0x006ec910: move $a0, $v0
    func_006d6030();  // 6d6030                                 // 0x006ec914: jal 0x6d6030
    /* nop */                                                   // 0x006ec918: nop 
    func_006d45e8();  // 6d45e8                                 // 0x006ec91c: jal 0x6d45e8
    a0 = v0;                                                    // 0x006ec920: move $a0, $v0
    a1 = 0x75 << 16;                                            // 0x006ec924: lui $a1, 0x75
    a1 = 0x0074e058;  // a1 + -0x1fa8                           // 0x006ec928: addiu $a1, $a1, -0x1fa8
    func_006d4758();  // 6d4758                                 // 0x006ec92c: jal 0x6d4758
    a0 = s0;                                                    // 0x006ec930: move $a0, $s0
    a1 = 0x75 << 16;                                            // 0x006ec934: lui $a1, 0x75
    a0 = s0;                                                    // 0x006ec938: move $a0, $s0
    func_006d4758();  // 6d4758                                 // 0x006ec93c: jal 0x6d4758
    a1 = 0x0074e068;  // a1 + -0x1f98                           // 0x006ec940: addiu $a1, $a1, -0x1f98
    func_006d6060();  // 6d6060                                 // 0x006ec944: jal 0x6d6060
    /* nop */                                                   // 0x006ec948: nop 
    func_006d45e8();  // 6d45e8                                 // 0x006ec94c: jal 0x6d45e8
    a0 = v0;                                                    // 0x006ec950: move $a0, $v0
    a0 = 0x75 << 16;                                            // 0x006ec954: lui $a0, 0x75
    a1 = 0x75 << 16;                                            // 0x006ec958: lui $a1, 0x75
    a0 = 0x0074e078;  // a0 + -0x1f88                           // 0x006ec95c: addiu $a0, $a0, -0x1f88
    func_006d4758();  // 6d4758                                 // 0x006ec960: jal 0x6d4758
    a1 = 0x0074e080;  // a1 + -0x1f80                           // 0x006ec964: addiu $a1, $a1, -0x1f80
    func_006d6010();  // 6d6010                                 // 0x006ec968: jal 0x6d6010
    /* nop */                                                   // 0x006ec96c: nop 
    func_006d45e8();  // 6d45e8                                 // 0x006ec970: jal 0x6d45e8
    a0 = v0;                                                    // 0x006ec974: move $a0, $v0
    func_006d2180();  // 6d2180                                 // 0x006ec978: jal 0x6d2180
    /* nop */                                                   // 0x006ec97c: nop 
    func_006ee9a0();  // 6ee9a0                                 // 0x006ec980: jal 0x6ee9a0
    a0 = 2;                                                     // 0x006ec984: addiu $a0, $zero, 2
    func_006d1a40();  // 6d1a40                                 // 0x006ec988: jal 0x6d1a40
    /* nop */                                                   // 0x006ec98c: nop 
    func_006ee9a0();  // 6ee9a0                                 // 0x006ec990: jal 0x6ee9a0
    a0 = 1;                                                     // 0x006ec994: addiu $a0, $zero, 1
    func_006e5cb0();  // 6e5cb0                                 // 0x006ec998: jal 0x6e5cb0
    /* nop */                                                   // 0x006ec99c: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ec9a0: ld $ra, 0x10($sp)
    v0 = 1;                                                     // 0x006ec9a4: addiu $v0, $zero, 1
    s0 = *(int64_t*)(sp);                                       // 0x006ec9a8: ld $s0, 0($sp)
    return;                                                     // 0x006ec9ac: jr $ra
    sp = sp + 0x20;                                             // 0x006ec9b0: addiu $sp, $sp, 0x20
}