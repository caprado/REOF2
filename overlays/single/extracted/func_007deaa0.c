void func_007deaa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007deaa0: addiu $sp, $sp, -0x20
    v0 = 2;                                                     // 0x007deaa4: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007deaa8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007deaac: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x101a);                            // 0x007deab0: lbu $v1, 0x101a($a0)
    if (v1 == v0) goto label_0x7deb98;                          // 0x007deab4: beq $v1, $v0, 0x7deb98
    s0 = a0;                                                    // 0x007deab8: move $s0, $a0
    v0 = 1;                                                     // 0x007deabc: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7deb3c;                          // 0x007deac0: beq $v1, $v0, 0x7deb3c
    /* nop */                                                   // 0x007deac4: nop 
    if (v1 == 0) goto label_0x7dead8;                           // 0x007deac8: beqz $v1, 0x7dead8
    /* nop */                                                   // 0x007deacc: nop 
    goto label_0x7debb0;                                        // 0x007dead0: b 0x7debb0
    /* nop */                                                   // 0x007dead4: nop 
label_0x7dead8:
    func_007e2800();  // 7e2800                                 // 0x007dead8: jal 0x7e2800
    /* nop */                                                   // 0x007deadc: nop 
    if (v0 != 0) goto label_0x7deaf8;                           // 0x007deae0: bnez $v0, 0x7deaf8
    v1 = 2;                                                     // 0x007deae4: addiu $v1, $zero, 2
    v0 = 0xc8;                                                  // 0x007deae8: addiu $v0, $zero, 0xc8
    *(uint8_t*)((s0) + 0x1057) = v1;                            // 0x007deaec: sb $v1, 0x1057($s0)
    goto label_0x7debb8;                                        // 0x007deaf0: b 0x7debb8
    *(uint8_t*)((s0) + 0x1019) = v0;                            // 0x007deaf4: sb $v0, 0x1019($s0)
label_0x7deaf8:
    a2 = *(uint8_t*)((s0) + 0x101a);                            // 0x007deaf8: lbu $a2, 0x101a($s0)
    at = 0x31 << 16;                                            // 0x007deafc: lui $at, 0x31
    a1 = 0x5a;                                                  // 0x007deb00: addiu $a1, $zero, 0x5a
    a0 = 0xb4;                                                  // 0x007deb04: addiu $a0, $zero, 0xb4
    v1 = 0x384;                                                 // 0x007deb08: addiu $v1, $zero, 0x384
    v0 = 0x708;                                                 // 0x007deb0c: addiu $v0, $zero, 0x708
    a2 = a2 + 1;                                                // 0x007deb10: addiu $a2, $a2, 1
    *(uint8_t*)((s0) + 0x101a) = a2;                            // 0x007deb14: sb $a2, 0x101a($s0)
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007deb18: sb $zero, 0x101b($s0)
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x007deb1c: lbu $a2, 0x37ac($at)
    if (a2 == 0) a1 = a0;                                       // 0x007deb20: movz $a1, $a0, $a2
    at = 0x31 << 16;                                            // 0x007deb24: lui $at, 0x31
    *(uint16_t*)((s0) + 0x108c) = a1;                           // 0x007deb28: sh $a1, 0x108c($s0)
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x007deb2c: lbu $a0, 0x37ac($at)
    if (a0 == 0) v1 = v0;                                       // 0x007deb30: movz $v1, $v0, $a0
    *(uint16_t*)((s0) + 0x105c) = v1;                           // 0x007deb34: sh $v1, 0x105c($s0)
    *(uint16_t*)((s0) + 0x1060) = 0;                            // 0x007deb38: sh $zero, 0x1060($s0)
label_0x7deb3c:
    a0 = s0;                                                    // 0x007deb3c: move $a0, $s0
    func_007e2120();  // 7e2120                                 // 0x007deb40: jal 0x7e2120
    a1 = 6;                                                     // 0x007deb44: addiu $a1, $zero, 6
    if (v0 == 0) goto label_0x7deb58;                           // 0x007deb48: beqz $v0, 0x7deb58
    a0 = s0;                                                    // 0x007deb4c: move $a0, $s0
    goto label_0x7debbc;                                        // 0x007deb50: b 0x7debbc
    v0 = 1;                                                     // 0x007deb54: addiu $v0, $zero, 1
label_0x7deb58:
    func_007e3080();  // 7e3080                                 // 0x007deb58: jal 0x7e3080
    a1 = 0;                                                     // 0x007deb5c: move $a1, $zero
    if (v0 == 0) goto label_0x7debb8;                           // 0x007deb60: beqz $v0, 0x7debb8
    /* nop */                                                   // 0x007deb64: nop 
    v0 = 0xef3 << 16;                                           // 0x007deb68: lui $v0, 0xef3
    a0 = s0;                                                    // 0x007deb6c: move $a0, $s0
    func_007e1bf0();  // 7e1bf0                                 // 0x007deb70: jal 0x7e1bf0
    a1 = 0x0ef3d004;  // v0 | 0xd004                            // 0x007deb74: ori $a1, $v0, 0xd004
    if (v0 == 0) goto label_0x7debb8;                           // 0x007deb78: beqz $v0, 0x7debb8
    /* nop */                                                   // 0x007deb7c: nop 
    v1 = *(uint8_t*)((s0) + 0x101a);                            // 0x007deb80: lbu $v1, 0x101a($s0)
    v0 = 0x64;                                                  // 0x007deb84: addiu $v0, $zero, 0x64
    v1 = v1 + 1;                                                // 0x007deb88: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0x101a) = v1;                            // 0x007deb8c: sb $v1, 0x101a($s0)
    goto label_0x7debb8;                                        // 0x007deb90: b 0x7debb8
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007deb94: sb $v0, 0x101b($s0)
label_0x7deb98:
    func_007e2120();  // 7e2120                                 // 0x007deb98: jal 0x7e2120
    a1 = 6;                                                     // 0x007deb9c: addiu $a1, $zero, 6
    if (v0 == 0) goto label_0x7debb8;                           // 0x007deba0: beqz $v0, 0x7debb8
    /* nop */                                                   // 0x007deba4: nop 
    goto label_0x7debbc;                                        // 0x007deba8: b 0x7debbc
    v0 = 1;                                                     // 0x007debac: addiu $v0, $zero, 1
label_0x7debb0:
    goto label_0x7debc0;                                        // 0x007debb0: b 0x7debc0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007debb4: ld $ra, 0x10($sp)
label_0x7debb8:
    v0 = 0;                                                     // 0x007debb8: move $v0, $zero
label_0x7debbc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007debbc: ld $ra, 0x10($sp)
label_0x7debc0:
    s0 = *(vec128_t*)(sp);                                      // 0x007debc0: lq $s0, 0($sp)
    return;                                                     // 0x007debc4: jr $ra
    sp = sp + 0x20;                                             // 0x007debc8: addiu $sp, $sp, 0x20
}