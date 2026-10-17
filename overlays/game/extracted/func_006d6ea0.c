void func_006d6ea0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d6ea0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006d6ea4: sd $ra, 0($sp)
    v1 = *(uint8_t*)((a0) + 3);                                 // 0x006d6ea8: lbu $v1, 3($a0)
    at = (v1 < 3) ? 1 : 0;                                      // 0x006d6eac: slti $at, $v1, 3
    if (at == 0) goto label_0x6d6ed4;                           // 0x006d6eb0: beqz $at, 0x6d6ed4
    /* nop */                                                   // 0x006d6eb4: nop 
    a1 = *(uint16_t*)((a0) + 0x1e2);                            // 0x006d6eb8: lhu $a1, 0x1e2($a0)
    v0 = 0x75 << 16;                                            // 0x006d6ebc: lui $v0, 0x75
    v1 = v1 << 2;                                               // 0x006d6ec0: sll $v1, $v1, 2
    v0 = 0x0074ccc8;  // v0 + -0x3338                           // 0x006d6ec4: addiu $v0, $v0, -0x3338
    v0 = v0 + v1;                                               // 0x006d6ec8: addu $v0, $v0, $v1
    func_006d6f30();  // 6d6f30                                 // 0x006d6ecc: jal 0x6d6f30
    a0 = *(int32_t*)(v0);                                       // 0x006d6ed0: lw $a0, 0($v0)
label_0x6d6ed4:
    ra = *(int64_t*)(sp);                                       // 0x006d6ed4: ld $ra, 0($sp)
    return;                                                     // 0x006d6ed8: jr $ra
    sp = sp + 0x10;                                             // 0x006d6edc: addiu $sp, $sp, 0x10
}