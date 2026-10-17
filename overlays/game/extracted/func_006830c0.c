void func_006830c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006830c0: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x006830c4: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006830c8: sd $ra, 0x10($sp)
    v1 = 5;                                                     // 0x006830cc: addiu $v1, $zero, 5
    *(vec128_t*)(sp) = s0;                                      // 0x006830d0: sq $s0, 0($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006830d4: mtc1 $v0, $f12
    s0 = a0;                                                    // 0x006830d8: move $s0, $a0
    func_0055eb00();  // 55eb00                                 // 0x006830dc: jal 0x55eb00
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x006830e0: sh $v1, 0x546($a0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x006830e4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006830e8: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x68312c;                           // 0x006830ec: blez $v1, 0x68312c
    /* nop */                                                   // 0x006830f0: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006830f4: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x006830f8: move $a0, $s0
    a1 = 0x33;                                                  // 0x006830fc: addiu $a1, $zero, 0x33
    a2 = 0;                                                     // 0x00683100: move $a2, $zero
    v0 = v0 + 1;                                                // 0x00683104: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00683108: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0068310c: lbu $v0, 0x115($s0)
    v0 = v0 & 0xfe;                                             // 0x00683110: andi $v0, $v0, 0xfe
    func_00686670();  // 686670                                 // 0x00683114: jal 0x686670
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x00683118: sb $v0, 0x115($s0)
    func_0055efb0();  // 55efb0                                 // 0x0068311c: jal 0x55efb0
    a0 = s0;                                                    // 0x00683120: move $a0, $s0
    func_006833c0();  // 6833c0                                 // 0x00683124: jal 0x6833c0
    a0 = s0;                                                    // 0x00683128: move $a0, $s0
label_0x68312c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0068312c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00683130: lq $s0, 0($sp)
    return;                                                     // 0x00683134: jr $ra
    sp = sp + 0x20;                                             // 0x00683138: addiu $sp, $sp, 0x20
}