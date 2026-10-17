void func_006bbd48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006bbd48: addiu $sp, $sp, -0x20
    v0 = 0x17;                                                  // 0x006bbd4c: addiu $v0, $zero, 0x17
    *(uint64_t*)(sp) = s0;                                      // 0x006bbd50: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006bbd54: sd $ra, 0x10($sp)
    if (a1 != v0) goto label_0x6bbdbc;                          // 0x006bbd58: bne $a1, $v0, 0x6bbdbc
    s0 = a0;                                                    // 0x006bbd5c: move $s0, $a0
    v0 = 0xd;                                                   // 0x006bbd60: addiu $v0, $zero, 0xd
    if (a3 == v0) goto label_0x6bbd7c;                          // 0x006bbd64: beq $a3, $v0, 0x6bbd7c
    a0 = 0x71 << 16;                                            // 0x006bbd68: lui $a0, 0x71
    a1 = (int64_t)a3 << 0x20;                                   // 0x006bbd6c: dsll32 $a1, $a3, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x006bbd70: dsra32 $a1, $a1, 0
    goto label_0x6bbdd4;                                        // 0x006bbd74: b 0x6bbdd4
    a0 = 0x0070a008;  // a0 + -0x5ff8                           // 0x006bbd78: addiu $a0, $a0, -0x5ff8
label_0x6bbd7c:
    v0 = *(uint8_t*)(a2);                                       // 0x006bbd7c: lbu $v0, 0($a2)
    v0 = ((unsigned)v0 < (unsigned)0x35) ? 1 : 0;               // 0x006bbd80: sltiu $v0, $v0, 0x35
    if (v0 != 0) goto label_0x6bbd98;                           // 0x006bbd84: bnez $v0, 0x6bbd98
    v0 = 0x32;                                                  // 0x006bbd88: addiu $v0, $zero, 0x32
    v0 = 0x31;                                                  // 0x006bbd8c: addiu $v0, $zero, 0x31
    goto label_0x6bbd9c;                                        // 0x006bbd90: b 0x6bbd9c
    v1 = 0x39;                                                  // 0x006bbd94: addiu $v1, $zero, 0x39
label_0x6bbd98:
    v1 = 0x30;                                                  // 0x006bbd98: addiu $v1, $zero, 0x30
label_0x6bbd9c:
    *(uint8_t*)(s0) = v0;                                       // 0x006bbd9c: sb $v0, 0($s0)
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x006bbda0: sb $v1, 1($s0)
    a1 = a2;                                                    // 0x006bbda4: move $a1, $a2
    a0 = s0 + 2;                                                // 0x006bbda8: addiu $a0, $s0, 2
    func_0010b2a0();  // 10b2a0                                 // 0x006bbdac: jal 0x10b2a0
    a2 = 0xc;                                                   // 0x006bbdb0: addiu $a2, $zero, 0xc
    goto label_0x6bbdf8;                                        // 0x006bbdb4: b 0x6bbdf8
    *(uint8_t*)((s0) + 0xe) = 0;                                // 0x006bbdb8: sb $zero, 0xe($s0)
label_0x6bbdbc:
    v0 = 0xf;                                                   // 0x006bbdbc: addiu $v0, $zero, 0xf
    if (a3 == v0) goto label_0x6bbde4;                          // 0x006bbdc0: beq $a3, $v0, 0x6bbde4
    a0 = 0x71 << 16;                                            // 0x006bbdc4: lui $a0, 0x71
    a1 = (int64_t)a3 << 0x20;                                   // 0x006bbdc8: dsll32 $a1, $a3, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x006bbdcc: dsra32 $a1, $a1, 0
    a0 = 0x0070a028;  // a0 + -0x5fd8                           // 0x006bbdd0: addiu $a0, $a0, -0x5fd8
label_0x6bbdd4:
    func_00116508();  // 116508                                 // 0x006bbdd4: jal 0x116508
    /* nop */                                                   // 0x006bbdd8: nop 
    goto label_0x6bbdfc;                                        // 0x006bbddc: b 0x6bbdfc
    v0 = -1;                                                    // 0x006bbde0: addiu $v0, $zero, -1
label_0x6bbde4:
    a1 = a2;                                                    // 0x006bbde4: move $a1, $a2
    a0 = s0;                                                    // 0x006bbde8: move $a0, $s0
    func_0010b2a0();  // 10b2a0                                 // 0x006bbdec: jal 0x10b2a0
    a2 = 0xe;                                                   // 0x006bbdf0: addiu $a2, $zero, 0xe
    *(uint8_t*)((s0) + 0xe) = 0;                                // 0x006bbdf4: sb $zero, 0xe($s0)
label_0x6bbdf8:
    v0 = 0;                                                     // 0x006bbdf8: move $v0, $zero
label_0x6bbdfc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006bbdfc: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006bbe00: ld $s0, 0($sp)
    return;                                                     // 0x006bbe04: jr $ra
    sp = sp + 0x20;                                             // 0x006bbe08: addiu $sp, $sp, 0x20
}