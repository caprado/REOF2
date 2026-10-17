void func_005c4ec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x36 << 16;                                            // 0x005c4ec0: lui $at, 0x36
    v0 = g_00361914;  // Global at 0x00361914                   // 0x005c4ec4: lw $v0, 0x1914($at)
    if (v0 != 0) goto label_0x5c4ed8;                           // 0x005c4ec8: bnez $v0, 0x5c4ed8
    a0 = 0;                                                     // 0x005c4ecc: move $a0, $zero
    goto label_0x5c4f24;                                        // 0x005c4ed0: b 0x5c4f24
    v0 = 0;                                                     // 0x005c4ed4: move $v0, $zero
label_0x5c4ed8:
    goto label_0x5c4f18;                                        // 0x005c4ed8: b 0x5c4f18
    v1 = (a0 < 0x10) ? 1 : 0;                                   // 0x005c4edc: slti $v1, $a0, 0x10
label_0x5c4ee0:
    v1 = *(int8_t*)(v0);                                        // 0x005c4ee0: lb $v1, 0($v0)
    if (v1 != 0) goto label_0x5c4f0c;                           // 0x005c4ee4: bnez $v1, 0x5c4f0c
    /* nop */                                                   // 0x005c4ee8: nop 
    v1 = *(int32_t*)((v0) + 0x1198);                            // 0x005c4eec: lw $v1, 0x1198($v0)
    if (v1 != 0) goto label_0x5c4f0c;                           // 0x005c4ef0: bnez $v1, 0x5c4f0c
    /* nop */                                                   // 0x005c4ef4: nop 
    a0 = 0xa;                                                   // 0x005c4ef8: addiu $a0, $zero, 0xa
    v1 = 1;                                                     // 0x005c4efc: addiu $v1, $zero, 1
    *(uint8_t*)((v0) + 2) = a0;                                 // 0x005c4f00: sb $a0, 2($v0)
    goto label_0x5c4f24;                                        // 0x005c4f04: b 0x5c4f24
    *(uint32_t*)((v0) + 0x1198) = v1;                           // 0x005c4f08: sw $v1, 0x1198($v0)
label_0x5c4f0c:
    a0 = a0 + 1;                                                // 0x005c4f0c: addiu $a0, $a0, 1
    v0 = v0 + 0x11a0;                                           // 0x005c4f10: addiu $v0, $v0, 0x11a0
    v1 = (a0 < 0x10) ? 1 : 0;                                   // 0x005c4f14: slti $v1, $a0, 0x10
label_0x5c4f18:
    if (v1 != 0) goto label_0x5c4ee0;                           // 0x005c4f18: bnez $v1, 0x5c4ee0
    /* nop */                                                   // 0x005c4f1c: nop 
    v0 = 0;                                                     // 0x005c4f20: move $v0, $zero
label_0x5c4f24:
    return;                                                     // 0x005c4f24: jr $ra
}