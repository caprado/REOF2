void func_0058ba50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0058ba50: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x0058ba54: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058ba58: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058ba5c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0058ba60: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x58baa0;                          // 0x0058ba64: beq $a1, $v1, 0x58baa0
    s0 = a0;                                                    // 0x0058ba68: move $s0, $a0
    if (a1 == 0) goto label_0x58ba7c;                           // 0x0058ba6c: beqz $a1, 0x58ba7c
    /* nop */                                                   // 0x0058ba70: nop 
    goto label_0x58bb18;                                        // 0x0058ba74: b 0x58bb18
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058ba78: ld $ra, 0x10($sp)
label_0x58ba7c:
    v0 = a1 + 1;                                                // 0x0058ba7c: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0058ba80: mtc1 $zero, $f12
    a1 = 0;                                                     // 0x0058ba84: move $a1, $zero
    func_0058d9d0();  // 58d9d0                                 // 0x0058ba88: jal 0x58d9d0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0058ba8c: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x0058ba90: jal 0x55efb0
    a0 = s0;                                                    // 0x0058ba94: move $a0, $s0
    goto label_0x58bb14;                                        // 0x0058ba98: b 0x58bb14
    /* nop */                                                   // 0x0058ba9c: nop 
label_0x58baa0:
    v0 = 0x3f80 << 16;                                          // 0x0058baa0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0058baa4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0058baa8: jal 0x55eb00
    /* nop */                                                   // 0x0058baac: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x0058bab0: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0058bab4: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x58bad0;                           // 0x0058bab8: blez $v0, 0x58bad0
    a0 = s0;                                                    // 0x0058babc: move $a0, $s0
    func_0058d260();  // 58d260                                 // 0x0058bac0: jal 0x58d260
    a0 = s0;                                                    // 0x0058bac4: move $a0, $s0
    goto label_0x58bb14;                                        // 0x0058bac8: b 0x58bb14
    /* nop */                                                   // 0x0058bacc: nop 
label_0x58bad0:
    func_00612150();  // 612150                                 // 0x0058bad0: jal 0x612150
    a1 = 0xfa;                                                  // 0x0058bad4: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x58bb14;                           // 0x0058bad8: beqz $v0, 0x58bb14
    a0 = s0;                                                    // 0x0058badc: move $a0, $s0
    func_0058d2d0();  // 58d2d0                                 // 0x0058bae0: jal 0x58d2d0
    /* nop */                                                   // 0x0058bae4: nop 
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x0058bae8: lbu $v1, 0xbbb($s0)
    if (v1 != 0) goto label_0x58bb14;                           // 0x0058baec: bnez $v1, 0x58bb14
    a0 = 1;                                                     // 0x0058baf0: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x0058baf4: jal 0x1ae5c0
    /* nop */                                                   // 0x0058baf8: nop 
    v0 = v0 & 0xffff;                                           // 0x0058bafc: andi $v0, $v0, 0xffff
    a0 = s0;                                                    // 0x0058bb00: move $a0, $s0
    v0 = v0 & 1;                                                // 0x0058bb04: andi $v0, $v0, 1
    a2 = 0;                                                     // 0x0058bb08: move $a2, $zero
    func_001b8a80();  // 1b8a80                                 // 0x0058bb0c: jal 0x1b8a80
    a1 = v0 + 4;                                                // 0x0058bb10: addiu $a1, $v0, 4
label_0x58bb14:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058bb14: ld $ra, 0x10($sp)
label_0x58bb18:
    s0 = *(vec128_t*)(sp);                                      // 0x0058bb18: lq $s0, 0($sp)
    return;                                                     // 0x0058bb1c: jr $ra
    sp = sp + 0x20;                                             // 0x0058bb20: addiu $sp, $sp, 0x20
}