void func_006cb240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006cb240: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x006cb244: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006cb248: sd $ra, 0x10($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006cb24c: mtc1 $v0, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x006cb250: sq $s0, 0($sp)
    func_0055eb00();  // 55eb00                                 // 0x006cb254: jal 0x55eb00
    s0 = a0;                                                    // 0x006cb258: move $s0, $a0
    v1 = (int64_t)v0 << 0x38;                                   // 0x006cb25c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006cb260: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6cb2bc;                           // 0x006cb264: blez $v1, 0x6cb2bc
    /* nop */                                                   // 0x006cb268: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006cb26c: lbu $v0, 0xa($s0)
    a0 = 1;                                                     // 0x006cb270: addiu $a0, $zero, 1
    v0 = v0 + 1;                                                // 0x006cb274: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006cb278: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xb36) = 0;                              // 0x006cb27c: sb $zero, 0xb36($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x006cb280: lbu $v0, 0x115($s0)
    v0 = v0 & 0xfe;                                             // 0x006cb284: andi $v0, $v0, 0xfe
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x006cb288: sb $v0, 0x115($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x006cb28c: jal 0x1ae5c0
    *(uint16_t*)((s0) + 0xe) = 0;                               // 0x006cb290: sh $zero, 0xe($s0)
    v1 = v0 & 0xffff;                                           // 0x006cb294: andi $v1, $v0, 0xffff
    v0 = 3;                                                     // 0x006cb298: addiu $v0, $zero, 3
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006cb29c: div $zero, $v1, $v0
    /* nop */                                                   // 0x006cb2a0: nop 
    /* nop */                                                   // 0x006cb2a4: nop 
    a1 = hi;                                                    // 0x006cb2a8: mfhi $a1
    func_006cbd70();  // 6cbd70                                 // 0x006cb2ac: jal 0x6cbd70
    a0 = s0;                                                    // 0x006cb2b0: move $a0, $s0
    func_0055efb0();  // 55efb0                                 // 0x006cb2b4: jal 0x55efb0
    a0 = s0;                                                    // 0x006cb2b8: move $a0, $s0
label_0x6cb2bc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cb2bc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006cb2c0: lq $s0, 0($sp)
    return;                                                     // 0x006cb2c4: jr $ra
    sp = sp + 0x20;                                             // 0x006cb2c8: addiu $sp, $sp, 0x20
}