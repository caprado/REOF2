void func_00605820() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00605820: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x00605824: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00605828: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0060582c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x00605830: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x00605834: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x00605838: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0060583c: sh $v1, 0x546($a0)
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x00605840: lw $v1, 0xbbc($a0)
    v1 = v1 | 0x40;                                             // 0x00605844: ori $v1, $v1, 0x40
    *(uint32_t*)((a0) + 0xbbc) = v1;                            // 0x00605848: sw $v1, 0xbbc($a0)
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0060584c: sb $v0, 0x32($a0)
    *(uint8_t*)((a0) + 0x54f) = 0;                              // 0x00605850: sb $zero, 0x54f($a0)
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x00605854: lw $v0, 0xbb8($a0)
    v0 = v0 | 0x800;                                            // 0x00605858: ori $v0, $v0, 0x800
    func_0063b190();  // 63b190                                 // 0x0060585c: jal 0x63b190
    *(uint32_t*)((a0) + 0xbb8) = v0;                            // 0x00605860: sw $v0, 0xbb8($a0)
    if (v0 == 0) goto label_0x605870;                           // 0x00605864: beqz $v0, 0x605870
    /* nop */                                                   // 0x00605868: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0060586c: sb $zero, 0xa($s0)
label_0x605870:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00605870: lbu $a0, 0xa($s0)
    v1 = 2;                                                     // 0x00605874: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x60590c;                          // 0x00605878: beq $a0, $v1, 0x60590c
    v1 = 1;                                                     // 0x0060587c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6058d0;                          // 0x00605880: beq $a0, $v1, 0x6058d0
    /* nop */                                                   // 0x00605884: nop 
    if (a0 == 0) goto label_0x605898;                           // 0x00605888: beqz $a0, 0x605898
    /* nop */                                                   // 0x0060588c: nop 
    goto label_0x605920;                                        // 0x00605890: b 0x605920
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00605894: ld $ra, 0x10($sp)
label_0x605898:
    v0 = 0x2b;                                                  // 0x00605898: addiu $v0, $zero, 0x2b
    a0 = s0;                                                    // 0x0060589c: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x006058a0: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x006058a4: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x006058a8: sb $v1, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006058ac: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x006058b0: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006058b4: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x006058b8: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x006058bc: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x006058c0: sw $zero, 0x4ec($s0)
    a0 = *(uint8_t*)((s0) + 0xc8c);                             // 0x006058c4: lbu $a0, 0xc8c($s0)
    func_0058a110();  // 58a110                                 // 0x006058c8: jal 0x58a110
    a1 = 0;                                                     // 0x006058cc: move $a1, $zero
label_0x6058d0:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006058d0: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x006058d4: move $a0, $s0
    v0 = v0 + 1;                                                // 0x006058d8: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x006058dc: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006058e0: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006058e4: mtc1 $zero, $f12
    a1 = 0x72 << 16;                                            // 0x006058e8: lui $a1, 0x72
    a0 = s0;                                                    // 0x006058ec: move $a0, $s0
    a1 = 0x0071dc78;  // a1 + -0x2388                           // 0x006058f0: addiu $a1, $a1, -0x2388
    func_005a4ff0();  // 5a4ff0                                 // 0x006058f4: jal 0x5a4ff0
    FPU_F13 = FPU_F12;                                          // 0x006058f8: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x006058fc: jal 0x55efb0
    a0 = s0;                                                    // 0x00605900: move $a0, $s0
    goto label_0x60591c;                                        // 0x00605904: b 0x60591c
    /* nop */                                                   // 0x00605908: nop 
label_0x60590c:
    v0 = 0x3f80 << 16;                                          // 0x0060590c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00605910: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00605914: jal 0x55eb00
    a0 = s0;                                                    // 0x00605918: move $a0, $s0
label_0x60591c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060591c: ld $ra, 0x10($sp)
label_0x605920:
    s0 = *(vec128_t*)(sp);                                      // 0x00605920: lq $s0, 0($sp)
    return;                                                     // 0x00605924: jr $ra
    sp = sp + 0x20;                                             // 0x00605928: addiu $sp, $sp, 0x20
}