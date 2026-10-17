void func_005794e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005794e0: addiu $sp, $sp, -0x20
    v1 = (int64_t)a3 << 0x30;                                   // 0x005794e4: dsll32 $v1, $a3, 0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005794e8: sd $ra, 0($sp)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005794ec: dsra32 $v1, $v1, 0x10
    *(uint32_t*)((sp) + 0x18) = t0;                             // 0x005794f0: sw $t0, 0x18($sp)
    t0 = (int64_t)a1 << 0x30;                                   // 0x005794f4: dsll32 $t0, $a1, 0x10
    a1 = (int64_t)a2 << 0x30;                                   // 0x005794f8: dsll32 $a1, $a2, 0x10
    t0 = (int64_t)t0 >> 0x30;                                   // 0x005794fc: dsra32 $t0, $t0, 0x10
    a2 = (int64_t)a0 << 0x30;                                   // 0x00579500: dsll32 $a2, $a0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00579504: dsra32 $a1, $a1, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x00579508: dsra32 $a2, $a2, 0x10
    a0 = t0 + -1;                                               // 0x0057950c: addiu $a0, $t0, -1
    v0 = a2 + -3;                                               // 0x00579510: addiu $v0, $a2, -3
    *(uint16_t*)((sp) + 0x12) = a0;                             // 0x00579514: sh $a0, 0x12($sp)
    *(uint16_t*)((sp) + 0x10) = v0;                             // 0x00579518: sh $v0, 0x10($sp)
    v0 = a1 << 1;                                               // 0x0057951c: sll $v0, $a1, 1
    v0 = v0 + a1;                                               // 0x00579520: addu $v0, $v0, $a1
    a0 = v0 << 3;                                               // 0x00579524: sll $a0, $v0, 3
    v0 = v1 << 1;                                               // 0x00579528: sll $v0, $v1, 1
    a0 = a2 + a0;                                               // 0x0057952c: addu $a0, $a2, $a0
    v0 = v0 + v1;                                               // 0x00579530: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x00579534: sll $v0, $v0, 3
    v1 = a0 + 5;                                                // 0x00579538: addiu $v1, $a0, 5
    v0 = t0 + v0;                                               // 0x0057953c: addu $v0, $t0, $v0
    *(uint16_t*)((sp) + 0x14) = v1;                             // 0x00579540: sh $v1, 0x14($sp)
    v0 = v0 + 3;                                                // 0x00579544: addiu $v0, $v0, 3
    a0 = sp + 0x10;                                             // 0x00579548: addiu $a0, $sp, 0x10
    func_001ab530();  // 1ab530                                 // 0x0057954c: jal 0x1ab530
    *(uint16_t*)((sp) + 0x16) = v0;                             // 0x00579550: sh $v0, 0x16($sp)
    ra = *(int64_t*)(sp);                                       // 0x00579554: ld $ra, 0($sp)
    return;                                                     // 0x00579558: jr $ra
    sp = sp + 0x20;                                             // 0x0057955c: addiu $sp, $sp, 0x20
}