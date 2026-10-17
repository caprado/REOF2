void func_00554250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00554250: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00554254: sd $ra, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x116);                             // 0x00554258: lbu $v1, 0x116($a0)
    if (v1 != 0) goto label_0x554280;                           // 0x0055425c: bnez $v1, 0x554280
    /* nop */                                                   // 0x00554260: nop 
    v1 = *(int16_t*)((a0) + 0xc);                               // 0x00554264: lh $v1, 0xc($a0)
    v1 = v1 + -1;                                               // 0x00554268: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0xc) = v1;                              // 0x0055426c: sh $v1, 0xc($a0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00554270: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00554274: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x554290;                            // 0x00554278: bgtz $v1, 0x554290
    /* nop */                                                   // 0x0055427c: nop 
label_0x554280:
    v0 = *(uint8_t*)((a0) + 0x115);                             // 0x00554280: lbu $v0, 0x115($a0)
    v0 = v0 | 1;                                                // 0x00554284: ori $v0, $v0, 1
    func_005525f0();  // 5525f0                                 // 0x00554288: jal 0x5525f0
    *(uint8_t*)((a0) + 0x115) = v0;                             // 0x0055428c: sb $v0, 0x115($a0)
label_0x554290:
    ra = *(int64_t*)(sp);                                       // 0x00554290: ld $ra, 0($sp)
    return;                                                     // 0x00554294: jr $ra
    sp = sp + 0x10;                                             // 0x00554298: addiu $sp, $sp, 0x10
}