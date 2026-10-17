void func_006bcd48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x74 << 16;                                            // 0x006bcd48: lui $v0, 0x74
    v0 = *(int32_t*)((v0) + 0x718);                             // 0x006bcd4c: lw $v0, 0x718($v0)
    if (v0 <= 0) { v0 = 0x74 << 16; goto label_0x6bcd88; }      // 0x006bcd50: blezl $v0, 0x6bcd88
    /* (delay slot executed only when the branch above is taken) */  // 0x006bcd54: lui $v0, 0x74
    if (v0 <= 0) { v0 = 0x74 << 16; goto label_0x6bcd88; }      // 0x006bcd58: blezl $v0, 0x6bcd88
    /* (delay slot executed only when the branch above is taken) */  // 0x006bcd5c: lui $v0, 0x74
    v0 = 0x0073ffff;  // v0 + -1                                // 0x006bcd60: addiu $v0, $v0, -1
    /* nop */                                                   // 0x006bcd64: nop 
label_0x6bcd68:
    /* nop */                                                   // 0x006bcd68: nop 
    /* nop */                                                   // 0x006bcd6c: nop 
    /* nop */                                                   // 0x006bcd70: nop 
    /* nop */                                                   // 0x006bcd74: nop 
    /* nop */                                                   // 0x006bcd78: nop 
    if (v0 != 0) goto label_0x6bcd68;                           // 0x006bcd7c: bnez $v0, 0x6bcd68
    v0 = v0 + -1;                                               // 0x006bcd80: addiu $v0, $v0, -1
    v0 = 0x74 << 16;                                            // 0x006bcd84: lui $v0, 0x74
label_0x6bcd88:
    v0 = *(int32_t*)((v0) + 0x714);                             // 0x006bcd88: lw $v0, 0x714($v0)
    if (v0 <= 0) goto label_0x6bcdbc;                           // 0x006bcd8c: blez $v0, 0x6bcdbc
    /* nop */                                                   // 0x006bcd90: nop 
    if (v0 <= 0) goto label_0x6bcdbc;                           // 0x006bcd94: blez $v0, 0x6bcdbc
    /* nop */                                                   // 0x006bcd98: nop 
    v0 = v0 + -1;                                               // 0x006bcd9c: addiu $v0, $v0, -1
label_0x6bcda0:
    /* nop */                                                   // 0x006bcda0: nop 
    /* nop */                                                   // 0x006bcda4: nop 
    /* nop */                                                   // 0x006bcda8: nop 
    /* nop */                                                   // 0x006bcdac: nop 
    /* nop */                                                   // 0x006bcdb0: nop 
    if (v0 != 0) { v0 = v0 + -1; goto label_0x6bcda0; }         // 0x006bcdb4: bnezl $v0, 0x6bcda0
    /* (delay slot executed only when the branch above is taken) */  // 0x006bcdb8: addiu $v0, $v0, -1
label_0x6bcdbc:
    return;                                                     // 0x006bcdbc: jr $ra
}