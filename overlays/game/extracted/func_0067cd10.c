void func_0067cd10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067cd10: addiu $sp, $sp, -0x20
    v1 = 0xd;                                                   // 0x0067cd14: addiu $v1, $zero, 0xd
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067cd18: sd $ra, 0x10($sp)
    a1 = 1;                                                     // 0x0067cd1c: addiu $a1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x0067cd20: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0067cd24: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xc9e) = a1;                             // 0x0067cd28: sb $a1, 0xc9e($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x0067cd2c: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x67cd70;                          // 0x0067cd30: beq $v1, $a1, 0x67cd70
    s0 = a0;                                                    // 0x0067cd34: move $s0, $a0
    if (v1 == 0) goto label_0x67cd48;                           // 0x0067cd38: beqz $v1, 0x67cd48
    /* nop */                                                   // 0x0067cd3c: nop 
    goto label_0x67cd9c;                                        // 0x0067cd40: b 0x67cd9c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067cd44: ld $ra, 0x10($sp)
label_0x67cd48:
    v0 = v1 + 1;                                                // 0x0067cd48: addiu $v0, $v1, 1
    a1 = 0x3f;                                                  // 0x0067cd4c: addiu $a1, $zero, 0x3f
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067cd50: sb $v0, 0xa($s0)
    a2 = 0;                                                     // 0x0067cd54: move $a2, $zero
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0067cd58: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x0067cd5c: ori $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x0067cd60: jal 0x686670
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0067cd64: sb $v0, 0x115($s0)
    goto label_0x67cd98;                                        // 0x0067cd68: b 0x67cd98
    /* nop */                                                   // 0x0067cd6c: nop 
label_0x67cd70:
    v0 = 0x3f80 << 16;                                          // 0x0067cd70: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067cd74: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067cd78: jal 0x55eb00
    /* nop */                                                   // 0x0067cd7c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0067cd80: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0067cd84: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x67cd98;                           // 0x0067cd88: blez $v1, 0x67cd98
    a0 = s0;                                                    // 0x0067cd8c: move $a0, $s0
    func_00685230();  // 685230                                 // 0x0067cd90: jal 0x685230
    /* nop */                                                   // 0x0067cd94: nop 
label_0x67cd98:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067cd98: ld $ra, 0x10($sp)
label_0x67cd9c:
    s0 = *(vec128_t*)(sp);                                      // 0x0067cd9c: lq $s0, 0($sp)
    return;                                                     // 0x0067cda0: jr $ra
    sp = sp + 0x20;                                             // 0x0067cda4: addiu $sp, $sp, 0x20
}