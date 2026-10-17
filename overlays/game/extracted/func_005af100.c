void func_005af100() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005af100: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005af104: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005af108: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x005af10c: move $s1, $a0
    func_005b2740();  // 5b2740                                 // 0x005af110: jal 0x5b2740
    *(vec128_t*)(sp) = s0;                                      // 0x005af114: sq $s0, 0($sp)
    if (v0 != 0) goto label_0x5af1dc;                           // 0x005af118: bnez $v0, 0x5af1dc
    a0 = 6;                                                     // 0x005af11c: addiu $a0, $zero, 6
    func_00626f40();  // 626f40                                 // 0x005af120: jal 0x626f40
    /* nop */                                                   // 0x005af124: nop 
    if (v0 == 0) goto label_0x5af1dc;                           // 0x005af128: beqz $v0, 0x5af1dc
    s0 = v0;                                                    // 0x005af12c: move $s0, $v0
    v0 = 1;                                                     // 0x005af130: addiu $v0, $zero, 1
    a0 = 6;                                                     // 0x005af134: addiu $a0, $zero, 6
    *(uint8_t*)(s0) = v0;                                       // 0x005af138: sb $v0, 0($s0)
    v1 = 8;                                                     // 0x005af13c: addiu $v1, $zero, 8
    *(uint8_t*)((s0) + 2) = a0;                                 // 0x005af140: sb $a0, 2($s0)
    v0 = 0xb;                                                   // 0x005af144: addiu $v0, $zero, 0xb
    *(uint8_t*)((s0) + 3) = v1;                                 // 0x005af148: sb $v1, 3($s0)
    v1 = 0x54 << 16;                                            // 0x005af14c: lui $v1, 0x54
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x005af150: sb $v0, 4($s0)
    v1 = 0x00544da0;  // v1 + 0x4da0                            // 0x005af154: addiu $v1, $v1, 0x4da0
    v0 = 0x34 << 16;                                            // 0x005af158: lui $v0, 0x34
    v0 = 0x00345030;  // v0 + 0x5030                            // 0x005af15c: addiu $v0, $v0, 0x5030
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x005af160: sw $v1, 0x14($s0)
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x005af164: sw $v0, 0x18($s0)
    *(uint16_t*)((s0) + 0x204) = a0;                            // 0x005af168: sh $a0, 0x204($s0)
    func_00345a60();  // 345a60                                 // 0x005af16c: jal 0x345a60
    a0 = *(int16_t*)((s0) + 0x204);                             // 0x005af170: lh $a0, 0x204($s0)
    *(uint16_t*)((s0) + 0x23a) = v0;                            // 0x005af174: sh $v0, 0x23a($s0)
    a0 = s0 + 0x50;                                             // 0x005af178: addiu $a0, $s0, 0x50
    v0 = 0x36 << 16;                                            // 0x005af17c: lui $v0, 0x36
    *(uint8_t*)((s0) + 0x30) = 0;                               // 0x005af180: sb $zero, 0x30($s0)
    v0 = 0x003650d0;  // v0 + 0x50d0                            // 0x005af184: addiu $v0, $v0, 0x50d0
    func_0018fba0();  // 18fba0                                 // 0x005af188: jal 0x18fba0
    *(uint32_t*)((s0) + 0x1f4) = v0;                            // 0x005af18c: sw $v0, 0x1f4($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x005af190: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005af194: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x005af198: andi $v0, $v0, 0xffff
    v0 = v0 & 0xc000;                                           // 0x005af19c: andi $v0, $v0, 0xc000
    func_00191d30();  // 191d30                                 // 0x005af1a0: jal 0x191d30
    a0 = v0 & 0xffff;                                           // 0x005af1a4: andi $a0, $v0, 0xffff
    FPU_F12 = FPU_F0;                                           // 0x005af1a8: mov.s $f12, $f0
    func_0018ff50();  // 18ff50                                 // 0x005af1ac: jal 0x18ff50
    a0 = s0 + 0x50;                                             // 0x005af1b0: addiu $a0, $s0, 0x50
    FPU_F12 = *(float*)((s1) + 0x38);  // Load float            // 0x005af1b4: lwc1 $f12, 0x38($s1)
    FPU_F13 = *(float*)((s1) + 0x3c);  // Load float            // 0x005af1b8: lwc1 $f13, 0x3c($s1)
    FPU_F14 = *(float*)((s1) + 0x40);  // Load float            // 0x005af1bc: lwc1 $f14, 0x40($s1)
    func_0018fe10();  // 18fe10                                 // 0x005af1c0: jal 0x18fe10
    a0 = s0 + 0x50;                                             // 0x005af1c4: addiu $a0, $s0, 0x50
    a0 = s0 + 0x50;                                             // 0x005af1c8: addiu $a0, $s0, 0x50
    v1 = 1 << 16;                                               // 0x005af1cc: lui $v1, 1
    *(uint32_t*)((s0) + 0x1f0) = a0;                            // 0x005af1d0: sw $a0, 0x1f0($s0)
    v1 = 0x00018193;  // v1 | 0x8193                            // 0x005af1d4: ori $v1, $v1, 0x8193
    *(uint32_t*)((s0) + 0x200) = v1;                            // 0x005af1d8: sw $v1, 0x200($s0)
label_0x5af1dc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005af1dc: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005af1e0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005af1e4: lq $s0, 0($sp)
    return;                                                     // 0x005af1e8: jr $ra
    sp = sp + 0x30;                                             // 0x005af1ec: addiu $sp, $sp, 0x30
}