void func_00676910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00676910: addiu $sp, $sp, -0x20
    v0 = 6;                                                     // 0x00676914: addiu $v0, $zero, 6
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00676918: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0067691c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00676920: lbu $v1, 0xa($a0)
    s0 = a0;                                                    // 0x00676924: move $s0, $a0
    v1 = v1 + 1;                                                // 0x00676928: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 0xa) = v1;                               // 0x0067692c: sb $v1, 0xa($a0)
    *(uint8_t*)((a0) + 0xbbb) = v0;                             // 0x00676930: sb $v0, 0xbbb($a0)
    v1 = *(uint8_t*)((a0) + 0xbc9);                             // 0x00676934: lbu $v1, 0xbc9($a0)
    v0 = v1 << 4;                                               // 0x00676938: sll $v0, $v1, 4
    v0 = v0 - v1;                                               // 0x0067693c: subu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x00676940: sll $v0, $v0, 1
    *(uint16_t*)((a0) + 0xe) = v0;                              // 0x00676944: sh $v0, 0xe($a0)
    func_001ae5c0();  // 1ae5c0                                 // 0x00676948: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0067694c: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x00676950: andi $v1, $v0, 0xffff
    a0 = s0;                                                    // 0x00676954: move $a0, $s0
    v0 = 0x46;                                                  // 0x00676958: addiu $v0, $zero, 0x46
    a1 = 0x2f;                                                  // 0x0067695c: addiu $a1, $zero, 0x2f
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00676960: div $zero, $v1, $v0
    a2 = 0;                                                     // 0x00676964: move $a2, $zero
    /* nop */                                                   // 0x00676968: nop 
    v0 = hi;                                                    // 0x0067696c: mfhi $v0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00676970: mtc1 $v0, $f0
    func_00686a90();  // 686a90                                 // 0x00676974: jal 0x686a90
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00676978: cvt.s.w $f12, $f0
    func_0055efb0();  // 55efb0                                 // 0x0067697c: jal 0x55efb0
    a0 = s0;                                                    // 0x00676980: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00676984: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00676988: lq $s0, 0($sp)
    return;                                                     // 0x0067698c: jr $ra
    sp = sp + 0x20;                                             // 0x00676990: addiu $sp, $sp, 0x20
}