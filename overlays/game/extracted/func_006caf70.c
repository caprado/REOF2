void func_006caf70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0xff;                                                  // 0x006caf70: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x006caf74: sb $v0, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006caf78: lw $v1, 0xcb0($a0)
    v0 = 0x0024a270;  // gp-0x6e80                              // 0x006caf7c: addiu $v0, $gp, -0x6e80
    v1 = v1 | 0x209;                                            // 0x006caf80: ori $v1, $v1, 0x209
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x006caf84: sw $v1, 0xcb0($a0)
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x006caf88: sb $zero, 1($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006caf8c: lbu $v1, 0xa($a0)
    v1 = v1 << 2;                                               // 0x006caf90: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006caf94: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006caf98: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006caf9c: jr $v0
    /* nop */                                                   // 0x006cafa0: nop 
    /* nop */                                                   // 0x006cafa4: nop 
    /* nop */                                                   // 0x006cafa8: nop 
    /* nop */                                                   // 0x006cafac: nop 
    sp = sp + -0x20;                                            // 0x006cafb0: addiu $sp, $sp, -0x20
    v0 = 0x1e;                                                  // 0x006cafb4: addiu $v0, $zero, 0x1e
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006cafb8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006cafbc: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006cafc0: lbu $v1, 0xa($a0)
    s0 = a0;                                                    // 0x006cafc4: move $s0, $a0
    v1 = v1 + 1;                                                // 0x006cafc8: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 0xa) = v1;                               // 0x006cafcc: sb $v1, 0xa($a0)
    *(uint16_t*)((a0) + 0x10) = v0;                             // 0x006cafd0: sh $v0, 0x10($a0)
    func_001ae5c0();  // 1ae5c0                                 // 0x006cafd4: jal 0x1ae5c0
    a0 = 1;                                                     // 0x006cafd8: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x006cafdc: andi $v1, $v0, 0xffff
    v0 = 3;                                                     // 0x006cafe0: addiu $v0, $zero, 3
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006cafe4: div $zero, $v1, $v0
    /* nop */                                                   // 0x006cafe8: nop 
    /* nop */                                                   // 0x006cafec: nop 
    a1 = hi;                                                    // 0x006caff0: mfhi $a1
    func_006cbd70();  // 6cbd70                                 // 0x006caff4: jal 0x6cbd70
    a0 = s0;                                                    // 0x006caff8: move $a0, $s0
    func_0055efb0();  // 55efb0                                 // 0x006caffc: jal 0x55efb0
    a0 = s0;                                                    // 0x006cb000: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cb004: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006cb008: lq $s0, 0($sp)
    return;                                                     // 0x006cb00c: jr $ra
    sp = sp + 0x20;                                             // 0x006cb010: addiu $sp, $sp, 0x20
}