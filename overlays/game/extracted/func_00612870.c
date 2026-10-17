void func_00612870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = (int64_t)a1 << 0x30;                                   // 0x00612870: dsll32 $v1, $a1, 0x10
    a1 = *(int16_t*)((a0) + 0xc28);                             // 0x00612874: lh $a1, 0xc28($a0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00612878: dsra32 $v1, $v1, 0x10
    at = (v1 < a1) ? 1 : 0;                                     // 0x0061287c: slt $at, $v1, $a1
    if (at == 0) goto label_0x6128b4;                           // 0x00612880: beqz $at, 0x6128b4
    /* nop */                                                   // 0x00612884: nop 
    a1 = 2;                                                     // 0x00612888: addiu $a1, $zero, 2
    v1 = 0x76 << 16;                                            // 0x0061288c: lui $v1, 0x76
    g_0024b144 = a1;  // Global at 0x0024b144 (gp-0x5fac)       // 0x00612890: sb $a1, -0x5fac($gp)
    v1 = 0x00760631;  // v1 + 0x631                             // 0x00612894: addiu $v1, $v1, 0x631
    a1 = *(uint8_t*)((a0) + 0xc43);                             // 0x00612898: lbu $a1, 0xc43($a0)
    a0 = a1 << 1;                                               // 0x0061289c: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x006128a0: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x006128a4: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x006128a8: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006128ac: lbu $v1, 0($v1)
    g_0024b148 = v1;  // Global at 0x0024b148 (gp-0x5fa8)       // 0x006128b0: sb $v1, -0x5fa8($gp)
label_0x6128b4:
    return;                                                     // 0x006128b4: jr $ra
}